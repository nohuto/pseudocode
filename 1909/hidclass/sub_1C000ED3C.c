/*
 * XREFs of sub_1C000ED3C @ 0x1C000ED3C
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000ED3C @ 0x1C000ED3C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000ED3C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000ED3C: mov     [rsp+arg_0], rbx
 * 00000001C000ED41: mov     [rsp+arg_8], rbp
 * 00000001C000ED46: mov     [rsp+arg_10], rsi
 * 00000001C000ED4B: push    rdi
 * 00000001C000ED4C: push    r13
 * 00000001C000ED4E: push    r14
 * 00000001C000ED50: sub     rsp, 70h
 * 00000001C000ED54: mov     r10, cs:off_1C0024008
 * 00000001C000ED5B: lea     rdi, aNull_0; "NULL"
 * 00000001C000ED62: mov     rsi, cs:qword_1C00253A8
 * 00000001C000ED69: lea     r13, asc_1C002155C; "\b"
 * 00000001C000ED70: mov     rbx, [rsp+88h+arg_38]
 * 00000001C000ED78: xor     ebp, ebp
 * 00000001C000ED7A: mov     eax, [r10+2Ch]
 * 00000001C000ED7E: lea     r14d, [rbp+8]
 * 00000001C000ED82: lea     r9d, [rbp+0Eh]
 * 00000001C000ED86: test    al, 1
 * 00000001C000ED88: jnz     loc_1C00123EA
 * 00000001C000ED8E: test    rbx, rbx
 * 00000001C000ED91: jz      loc_1C001248D
 * 00000001C000ED97: movzx   eax, word ptr [rbx]
 * 00000001C000ED9A: test    rbx, rbx
 * 00000001C000ED9D: jz      short loc_1C000EDAB
 * 00000001C000ED9F: cmp     [rbx], bp
 * 00000001C000EDA2: jz      short loc_1C000EDA8
 * 00000001C000EDA4: mov     rdi, [rbx+8]
 * 00000001C000EDA8: test    rbx, rbx
 * 00000001C000EDAB: mov     [rsp+88h+var_20], rbp
 * 00000001C000EDB0: cmovz   rbx, r13
 * 00000001C000EDB4: mov     [rsp+88h+var_28], rax
 * 00000001C000EDB9: mov     edx, 4
 * 00000001C000EDBE: mov     [rsp+88h+var_30], rdi
 * 00000001C000EDC3: lea     rax, [rsp+88h+arg_30]
 * 00000001C000EDCB: mov     [rsp+88h+var_38], 2
 * 00000001C000EDD4: mov     rcx, rsi
 * 00000001C000EDD7: mov     [rsp+88h+var_40], rbx
 * 00000001C000EDDC: mov     [rsp+88h+var_48], r14
 * 00000001C000EDE1: lea     r8d, [rdx-3]
 * 00000001C000EDE5: mov     [rsp+88h+var_50], rax
 * 00000001C000EDEA: lea     rax, [rsp+88h+arg_28]
 * 00000001C000EDF2: mov     [rsp+88h+var_58], 4
 * 00000001C000EDFB: mov     [rsp+88h+var_60], rax
 * 00000001C000EE00: mov     word ptr [rsp+88h+var_68], r9w
 * 00000001C000EE06: lea     r9, unk_1C001E300
 * 00000001C000EE0D: call    cs:WppAutoLogTrace
 * 00000001C000EE14: nop     dword ptr [rax+rax+00h]
 * 00000001C000EE19: lea     r11, [rsp+88h+var_18]
 * 00000001C000EE1E: mov     rbx, [r11+20h]
 * 00000001C000EE22: mov     rbp, [r11+28h]
 * 00000001C000EE26: mov     rsi, [r11+30h]
 * 00000001C000EE2A: mov     rsp, r11
 * 00000001C000EE2D: pop     r14
 * 00000001C000EE2F: pop     r13
 * 00000001C000EE31: pop     rdi
 * 00000001C000EE32: retn
 * 00000001C00123EA: cmp     byte ptr [r10+29h], 4
 * 00000001C00123EF: jb      loc_1C000ED8E
 * 00000001C00123F5: test    rbx, rbx
 * 00000001C00123F8: jz      short loc_1C0012400
 * 00000001C00123FA: movzx   r8d, word ptr [rbx]
 * 00000001C00123FE: jmp     short loc_1C0012403
 * 00000001C0012400: mov     r8, r14
 * 00000001C0012403: test    rbx, rbx
 * 00000001C0012406: jz      short loc_1C0012413
 * 00000001C0012408: cmp     [rbx], bp
 * 00000001C001240B: jz      short loc_1C0012413
 * 00000001C001240D: mov     rdx, [rbx+8]
 * 00000001C0012411: jmp     short loc_1C0012416
 * 00000001C0012413: mov     rdx, rdi
 * 00000001C0012416: mov     rax, cs:qword_1C0025380
 * 00000001C001241D: test    rbx, rbx
 * 00000001C0012420: mov     [rsp+88h+var_28], rbp
 * 00000001C0012425: mov     rcx, rbx
 * 00000001C0012428: mov     [rsp+88h+var_30], r8
 * 00000001C001242D: cmovz   rcx, r13
 * 00000001C0012431: mov     [rsp+88h+var_38], rdx
 * 00000001C0012436: lea     r8, unk_1C001E300
 * 00000001C001243D: mov     [rsp+88h+var_40], 2
 * 00000001C0012446: mov     edx, 2Bh ; '+'
 * 00000001C001244B: mov     [rsp+88h+var_48], rcx
 * 00000001C0012450: lea     rcx, [rsp+88h+arg_30]
 * 00000001C0012458: mov     [rsp+88h+var_50], r14
 * 00000001C001245D: mov     [rsp+88h+var_58], rcx
 * 00000001C0012462: lea     rcx, [rsp+88h+arg_28]
 * 00000001C001246A: mov     [rsp+88h+var_60], 4
 * 00000001C0012473: mov     [rsp+88h+var_68], rcx
 * 00000001C0012478: mov     rcx, [r10+18h]
 * 00000001C001247C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012482: mov     r9d, 0Eh
 * 00000001C0012488: jmp     loc_1C000ED8E
 * 00000001C001248D: mov     rax, r14
 * 00000001C0012490: jmp     loc_1C000ED9A
 */
