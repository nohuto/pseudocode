/*
 * XREFs of sub_1C000D740 @ 0x1C000D740
 * Callers:
 *     sub_1C0003D00 @ 0x1C0003D00 (sub_1C0003D00.c)
 *     sub_1C00046D0 @ 0x1C00046D0 (sub_1C00046D0.c)
 *     sub_1C0004D60 @ 0x1C0004D60 (sub_1C0004D60.c)
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 *     sub_1C000D0E0 @ 0x1C000D0E0 (sub_1C000D0E0.c)
 *     sub_1C0012660 @ 0x1C0012660 (sub_1C0012660.c)
 *     sub_1C0032840 @ 0x1C0032840 (sub_1C0032840.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000D740 @ 0x1C000D740
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D740
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D740: mov     [rsp+arg_0], rbx
 * 00000001C000D745: mov     [rsp+arg_8], rbp
 * 00000001C000D74A: mov     [rsp+arg_10], rsi
 * 00000001C000D74F: push    rdi
 * 00000001C000D750: push    r14
 * 00000001C000D752: push    r15
 * 00000001C000D754: sub     rsp, 60h
 * 00000001C000D758: mov     r14d, r8d
 * 00000001C000D75B: mov     sil, dl
 * 00000001C000D75E: mov     edi, r8d
 * 00000001C000D761: movzx   ebp, r9w
 * 00000001C000D765: shr     rdi, 10h
 * 00000001C000D769: mov     r15, rcx
 * 00000001C000D76C: lea     ebx, [r14-1]
 * 00000001C000D770: mov     r10d, ebx
 * 00000001C000D773: and     ebx, 1Fh
 * 00000001C000D776: shr     r10, 5
 * 00000001C000D77A: lea     rax, [rdi+rdi*4]
 * 00000001C000D77E: and     r10d, 7FFh
 * 00000001C000D785: mov     edx, ebx
 * 00000001C000D787: mov     ebx, 8
 * 00000001C000D78C: lea     r11, [r10+rax*4]
 * 00000001C000D790: mov     r10, cs:off_1C0024008
 * 00000001C000D797: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000D79C: bt      eax, edx
 * 00000001C000D79F: jb      loc_1C00120AA
 * 00000001C000D7A5: and     [rsp+78h+var_20], 0
 * 00000001C000D7AB: lea     rax, [rsp+78h+arg_38]
 * 00000001C000D7B3: mov     r9, [rsp+78h+arg_20]
 * 00000001C000D7BB: mov     r8d, r14d
 * 00000001C000D7BE: mov     [rsp+78h+var_28], rbx
 * 00000001C000D7C3: mov     rcx, r15
 * 00000001C000D7C6: mov     [rsp+78h+var_30], rax
 * 00000001C000D7CB: lea     rax, [rsp+78h+arg_30]
 * 00000001C000D7D3: mov     [rsp+78h+var_38], 4
 * 00000001C000D7DC: mov     [rsp+78h+var_40], rax
 * 00000001C000D7E1: lea     rax, [rsp+78h+arg_28]
 * 00000001C000D7E9: mov     [rsp+78h+var_48], rbx
 * 00000001C000D7EE: mov     [rsp+78h+var_50], rax
 * 00000001C000D7F3: movzx   edx, sil
 * 00000001C000D7F7: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000D7FC: call    cs:WppAutoLogTrace
 * 00000001C000D803: nop     dword ptr [rax+rax+00h]
 * 00000001C000D808: lea     r11, [rsp+78h+var_18]
 * 00000001C000D80D: mov     rbx, [r11+20h]
 * 00000001C000D811: mov     rbp, [r11+28h]
 * 00000001C000D815: mov     rsi, [r11+30h]
 * 00000001C000D819: mov     rsp, r11
 * 00000001C000D81C: pop     r15
 * 00000001C000D81E: pop     r14
 * 00000001C000D820: pop     rdi
 * 00000001C000D821: retn
 * 00000001C00120AA: lea     rcx, [rdi+rdi*4]
 * 00000001C00120AE: add     rcx, rcx
 * 00000001C00120B1: cmp     [r10+rcx*8+29h], sil
 * 00000001C00120B6: jb      loc_1C000D7A5
 * 00000001C00120BC: and     [rsp+78h+var_28], 0
 * 00000001C00120C2: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00120CA: mov     rax, cs:qword_1C0025380
 * 00000001C00120D1: mov     r8, [rsp+78h+arg_20]
 * 00000001C00120D9: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00120DE: mov     [rsp+78h+var_30], rbx
 * 00000001C00120E3: mov     [rsp+78h+var_38], rdx
 * 00000001C00120E8: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00120F0: mov     [rsp+78h+var_40], 4
 * 00000001C00120F9: mov     [rsp+78h+var_48], rdx
 * 00000001C00120FE: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0012106: mov     [rsp+78h+var_50], rbx
 * 00000001C001210B: mov     [rsp+78h+var_58], rdx
 * 00000001C0012110: mov     edx, 2Bh ; '+'
 * 00000001C0012115: movzx   r9d, bp
 * 00000001C0012119: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001211F: nop
 * 00000001C0012120: jmp     loc_1C000D7A5
 */
