/*
 * XREFs of sub_1C0005CB8 @ 0x1C0005CB8
 * Callers:
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000C760 @ 0x1C000C760 (sub_1C000C760.c)
 *     sub_1C003ECBC @ 0x1C003ECBC (sub_1C003ECBC.c)
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 *     sub_1C006B3C4 @ 0x1C006B3C4 (sub_1C006B3C4.c)
 *     sub_1C006B5B8 @ 0x1C006B5B8 (sub_1C006B5B8.c)
 *     sub_1C006B768 @ 0x1C006B768 (sub_1C006B768.c)
 *     sub_1C006B894 @ 0x1C006B894 (sub_1C006B894.c)
 *     sub_1C006BE30 @ 0x1C006BE30 (sub_1C006BE30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0005CB8 @ 0x1C0005CB8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005CB8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005CB8: mov     [rsp+arg_0], rbx
 * 00000001C0005CBD: mov     [rsp+arg_8], rbp
 * 00000001C0005CC2: mov     [rsp+arg_10], rsi
 * 00000001C0005CC7: push    rdi
 * 00000001C0005CC8: push    r14
 * 00000001C0005CCA: push    r15
 * 00000001C0005CCC: sub     rsp, 40h
 * 00000001C0005CD0: mov     r14d, r8d
 * 00000001C0005CD3: mov     r15, rcx
 * 00000001C0005CD6: mov     edi, r8d
 * 00000001C0005CD9: shr     rdi, 10h
 * 00000001C0005CDD: movzx   esi, dl
 * 00000001C0005CE0: lea     ebx, [r14-1]
 * 00000001C0005CE4: movzx   ebp, r9w
 * 00000001C0005CE8: mov     r10d, ebx
 * 00000001C0005CEB: and     ebx, 1Fh
 * 00000001C0005CEE: shr     r10, 5
 * 00000001C0005CF2: lea     rax, [rdi+rdi*4]
 * 00000001C0005CF6: and     r10d, 7FFh
 * 00000001C0005CFD: mov     edx, ebx
 * 00000001C0005CFF: mov     ebx, 4
 * 00000001C0005D04: lea     r11, [r10+rax*4]
 * 00000001C0005D08: mov     r10, cs:off_1C0034008
 * 00000001C0005D0F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0005D14: bt      eax, edx
 * 00000001C0005D17: jb      loc_1C00126BA
 * 00000001C0005D1D: and     [rsp+58h+var_20], 0
 * 00000001C0005D23: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005D2B: mov     r9, [rsp+58h+arg_20]
 * 00000001C0005D33: mov     r8d, r14d
 * 00000001C0005D36: mov     [rsp+58h+var_28], rbx
 * 00000001C0005D3B: mov     edx, esi
 * 00000001C0005D3D: mov     [rsp+58h+var_30], rax
 * 00000001C0005D42: mov     rcx, r15
 * 00000001C0005D45: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0005D4A: call    cs:WppAutoLogTrace
 * 00000001C0005D51: nop     dword ptr [rax+rax+00h]
 * 00000001C0005D56: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005D5B: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0005D60: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0005D65: add     rsp, 40h
 * 00000001C0005D69: pop     r15
 * 00000001C0005D6B: pop     r14
 * 00000001C0005D6D: pop     rdi
 * 00000001C0005D6E: retn
 * 00000001C00126BA: lea     rcx, [rdi+rdi*4]
 * 00000001C00126BE: add     rcx, rcx
 * 00000001C00126C1: cmp     [r10+rcx*8+29h], sil
 * 00000001C00126C6: jb      loc_1C0005D1D
 * 00000001C00126CC: and     [rsp+58h+var_28], 0
 * 00000001C00126D2: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00126DA: mov     rax, cs:qword_1C0035A70
 * 00000001C00126E1: mov     r9d, ebp
 * 00000001C00126E4: mov     r8, [rsp+58h+arg_20]
 * 00000001C00126EC: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00126F1: mov     [rsp+58h+var_30], rbx
 * 00000001C00126F6: mov     [rsp+58h+var_38], rdx
 * 00000001C00126FB: mov     edx, 2Bh ; '+'
 * 00000001C0012700: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012706: nop
 * 00000001C0012707: jmp     loc_1C0005D1D
 */
