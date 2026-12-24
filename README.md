# C 翻译成汇编

```asm
	.file	"main.c"
	.text
	.section	.rodata.str1.1,"aMS",@progbits,1
.LC0:
	.base64	"wrfCtwA="
.LC1:
	.base64	"4paI4paIAA=="
.LC2:
	.string	"r"
.LC3:
	.string	"state.txt"
.LC4:
	.string	"%d"
.LC5:
	.string	" %c"
.LC6:
	.string	"w"
.LC7:
	.string	"README.md"
.LC8:
	.string	"%d\n"
	.section	.rodata.str1.8,"aMS",@progbits,1
	.align 8
.LC9:
	.base64	"IyDmiJHnmoTnlJ/lkb3muLjmiI8KCuesrCAlZCDku6MKCmBgYAoA"
	.section	.rodata.str1.1
.LC10:
	.string	"```\n"
	.text
	.globl	main
	.type	main, @function
main:
	endbr64
	pushq	%r15
	pushq	%r14
	pushq	%r13
	pushq	%r12
	pushq	%rbp
	pushq	%rbx
	subq	$968, %rsp
	movq	%fs:40, %rax
	movq	%rax, 952(%rsp)
	xorl	%eax, %eax
	leaq	32(%rsp), %rdi
	movl	$56, %ecx
	rep stosq
	movw	$0, (%rdi)
	leaq	496(%rsp), %rdi
	movl	$56, %ecx
	rep stosq
	movw	$0, (%rdi)
	movl	$0, 24(%rsp)
	leaq	.LC2(%rip), %rsi
	leaq	.LC3(%rip), %rdi
	call	fopen@PLT
	testq	%rax, %rax
	je	.L2
	movq	%rax, %r12
	leaq	24(%rsp), %rdx
	leaq	.LC4(%rip), %rsi
	movq	%rax, %rdi
	movl	$0, %eax
	call	__isoc23_fscanf@PLT
	cmpl	$1, %eax
	je	.L3
	movl	$0, 24(%rsp)
.L3:
	leaq	62(%rsp), %rbp
	leaq	512(%rsp), %r14
	leaq	.LC5(%rip), %r13
	jmp	.L6
.L4:
	addq	$1, %rbx
	cmpq	%rbp, %rbx
	je	.L44
.L5:
	leaq	28(%rsp), %rdx
	movq	%r13, %rsi
	movq	%r12, %rdi
	movl	$0, %eax
	call	__isoc23_fscanf@PLT
	cmpl	$1, %eax
	jne	.L4
	cmpb	$35, 28(%rsp)
	sete	(%rbx)
	jmp	.L4
.L44:
	addq	$30, %rbp
	cmpq	%r14, %rbp
	je	.L45
.L6:
	leaq	-30(%rbp), %rbx
	jmp	.L5
.L45:
	movq	%r12, %rdi
	call	fclose@PLT
.L2:
	leaq	496(%rsp), %r15
	leaq	32(%rsp), %rbp
	movq	%r15, %r12
	movl	$0, %edx
	movl	$0, %r11d
	movl	$0, %ebx
	movl	$1, %r13d
	movq	%r15, 8(%rsp)
	jmp	.L15
.L10:
	movl	%ebx, %r11d
	movl	%edi, %ebx
	movl	%r13d, %eax
	cmpl	$3, %r10d
	je	.L12
	movl	$0, %eax
	cmpl	$2, %r10d
	je	.L46
.L12:
	movb	%al, (%r12,%rsi)
	movsbl	%al, %edi
	addl	%edi, %ebx
	cmpb	%al, 0(%rbp,%rsi)
	setne	%al
	movzbl	%al, %eax
	addl	%eax, %r11d
	addq	$1, %rsi
	cmpq	$30, %rsi
	je	.L13
.L17:
	movl	$-1, %r8d
	movl	$0, %r10d
	leal	30(%rsi), %r15d
	movl	%ebx, %ecx
	movl	%r11d, %ebx
	jmp	.L14
.L46:
	cmpb	$0, 0(%rbp,%rsi)
	setne	%al
	movzbl	%al, %eax
	jmp	.L12
.L13:
	movl	(%rsp), %edx
	addl	$1, %edx
	addq	$30, %r12
	addq	$30, %rbp
	cmpl	$15, %edx
	je	.L47
.L15:
	movl	$0, %esi
	leal	15(%rdx), %r9d
	movl	%edx, (%rsp)
	jmp	.L17
.L47:
	movq	8(%rsp), %r15
	testl	%ebx, %ebx
	je	.L18
	testl	%r11d, %r11d
	je	.L18
	cmpl	$199, 24(%rsp)
	jle	.L19
.L18:
	movl	$0, %edi
	call	time@PLT
	movl	%eax, %edi
	call	srand@PLT
	leaq	30(%r15), %rbp
	leaq	480(%r15), %r12
.L20:
	leaq	-30(%rbp), %rbx
.L21:
	call	rand@PLT
	testb	$3, %al
	sete	(%rbx)
	addq	$1, %rbx
	cmpq	%rbp, %rbx
	jne	.L21
	addq	$30, %rbp
	cmpq	%r12, %rbp
	jne	.L20
	movl	$0, 24(%rsp)
.L19:
	addl	$1, 24(%rsp)
	leaq	.LC6(%rip), %rbx
	movq	%rbx, %rsi
	leaq	.LC3(%rip), %rdi
	call	fopen@PLT
	movq	%rax, %r13
	movq	%rbx, %rsi
	leaq	.LC7(%rip), %rdi
	call	fopen@PLT
	movq	%rax, %rbp
	testq	%r13, %r13
	je	.L33
	testq	%rax, %rax
	je	.L33
	movl	24(%rsp), %ecx
	leaq	.LC8(%rip), %rdx
	movl	$2, %esi
	movq	%r13, %rdi
	movl	$0, %eax
	call	__fprintf_chk@PLT
	movl	24(%rsp), %ecx
	leaq	.LC9(%rip), %rdx
	movl	$2, %esi
	movq	%rbp, %rdi
	movl	$0, %eax
	call	__fprintf_chk@PLT
	leaq	30(%r15), %r12
	leaq	480(%r15), %rax
	movq	%rax, (%rsp)
	leaq	.LC1(%rip), %r15
	leaq	.LC0(%rip), %r14
	jmp	.L24
.L49:
	movq	%r13, %rsi
	movl	$10, %edi
	call	fputc@PLT
	movq	%rbp, %rsi
	movl	$10, %edi
	call	fputc@PLT
	addq	$30, %r12
	cmpq	%r12, (%rsp)
	je	.L28
.L24:
	leaq	-30(%r12), %rbx
	jmp	.L27
.L28:
	movq	%rbp, %rcx
	movl	$4, %edx
	movl	$1, %esi
	leaq	.LC10(%rip), %rdi
	call	fwrite@PLT
	movq	%r13, %rdi
	call	fclose@PLT
	movq	%rbp, %rdi
	call	fclose@PLT
	movl	$0, %eax
.L1:
	movq	952(%rsp), %rdx
	subq	%fs:40, %rdx
	jne	.L48
	addq	$968, %rsp
	popq	%rbx
	popq	%rbp
	popq	%r12
	popq	%r13
	popq	%r14
	popq	%r15
	ret
.L33:
	movl	$1, %eax
	jmp	.L1
.L25:
	movq	%r13, %rsi
	movl	$35, %edi
	call	fputc@PLT
	movq	%r15, %rdi
.L29:
	movq	%rbp, %rsi
	call	fputs@PLT
	addq	$1, %rbx
	cmpq	%r12, %rbx
	je	.L49
.L27:
	cmpb	$0, (%rbx)
	jne	.L25
	movq	%r13, %rsi
	movl	$46, %edi
	call	fputc@PLT
	movq	%r14, %rdi
	jmp	.L29
	.p2align 4
.L8:
	addl	$1, %r11d
.L11:
	movl	%r8d, %eax
	orl	%r11d, %eax
	je	.L8
	leal	(%r15,%r11), %ecx
	movslq	%ecx, %rax
	imulq	$-2004318071, %rax, %rax
	shrq	$32, %rax
	addl	%ecx, %eax
	sarl	$4, %eax
	movl	%ecx, %r14d
	sarl	$31, %r14d
	subl	%r14d, %eax
	imull	$30, %eax, %eax
	subl	%eax, %ecx
	movslq	%ecx, %rcx
	movsbl	-928(%rcx,%rdx), %eax
	addl	%eax, %r10d
	addl	$1, %r11d
	cmpl	$2, %r11d
	jne	.L11
	movl	%edi, %ecx
	addl	$1, %r8d
	cmpl	$2, %r8d
	je	.L10
.L14:
	leal	(%r9,%r8), %edi
	movslq	%edi, %rax
	imulq	$-2004318071, %rax, %rax
	shrq	$32, %rax
	addl	%edi, %eax
	sarl	$3, %eax
	movl	%edi, %r11d
	sarl	$31, %r11d
	subl	%r11d, %eax
	movl	%eax, %r11d
	sall	$4, %r11d
	subl	%eax, %r11d
	movl	%edi, %eax
	subl	%r11d, %eax
	movl	$-1, %r11d
	cltq
	imulq	$30, %rax, %rax
	leaq	960(%rax), %rax
	addq	%rsp, %rax
	movl	%ecx, %edi
	movq	%rax, %rdx
	jmp	.L11
.L48:
	call	__stack_chk_fail@PLT
	.size	main, .-main
	.ident	"GCC: (Ubuntu 15.2.0-16ubuntu1) 15.2.0"
	.section	.note.GNU-stack,"",@progbits
	.section	.note.gnu.property,"a"
	.align 8
	.long	1f - 0f
	.long	4f - 1f
	.long	5
0:
	.string	"GNU"
1:
	.align 8
	.long	0xc0000002
	.long	3f - 2f
2:
	.long	0x3
3:
	.align 8
4:
```
