/*
 * XREFs of sub_1C0006808 @ 0x1C0006808
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0006808 @ 0x1C0006808
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006808
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006808: mov     [rsp+arg_0], rbx
 * 00000001C000680D: mov     [rsp+arg_8], rbp
 * 00000001C0006812: mov     [rsp+arg_10], rsi
 * 00000001C0006817: push    rdi
 * 00000001C0006818: sub     rsp, 40h
 * 00000001C000681C: mov     esi, r8d
 * 00000001C000681F: movzx   edi, r9w
 * 00000001C0006823: mov     ebx, r8d
 * 00000001C0006826: mov     rbp, rcx
 * 00000001C0006829: shr     rbx, 10h
 * 00000001C000682D: lea     r11d, [rsi-1]
 * 00000001C0006831: mov     edx, r11d
 * 00000001C0006834: and     r11d, 1Fh
 * 00000001C0006838: shr     rdx, 5
 * 00000001C000683C: lea     rax, [rbx+rbx*4]
 * 00000001C0006840: and     edx, 7FFh
 * 00000001C0006846: lea     r10, [rdx+rax*4]
 * 00000001C000684A: mov     edx, r11d
 * 00000001C000684D: mov     r11, cs:off_1C001A000
 * 00000001C0006854: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0006859: bt      eax, edx
 * 00000001C000685C: jb      loc_1C000D782
 * 00000001C0006862: and     [rsp+48h+var_10], 0
 * 00000001C0006868: lea     rax, [rsp+48h+arg_28]
 * 00000001C000686D: mov     [rsp+48h+var_18], 8
 * 00000001C0006876: lea     r9, unk_1C00152A8
 * 00000001C000687D: mov     [rsp+48h+var_20], rax
 * 00000001C0006882: mov     r8d, esi
 * 00000001C0006885: mov     edx, 2
 * 00000001C000688A: mov     word ptr [rsp+48h+var_28], di
 * 00000001C000688F: mov     rcx, rbp
 * 00000001C0006892: call    cs:WppAutoLogTrace
 * 00000001C0006899: nop     dword ptr [rax+rax+00h]
 * 00000001C000689E: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00068A3: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00068A8: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00068AD: add     rsp, 40h
 * 00000001C00068B1: pop     rdi
 * 00000001C00068B2: retn
 * 00000001C000D782: lea     rcx, [rbx+rbx*4]
 * 00000001C000D786: add     rcx, rcx
 * 00000001C000D789: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C000D78F: jb      loc_1C0006862
 * 00000001C000D795: and     [rsp+48h+var_18], 0
 * 00000001C000D79B: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000D7A0: mov     rax, cs:qword_1C001A1E8
 * 00000001C000D7A7: lea     r8, unk_1C00152A8
 * 00000001C000D7AE: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000D7B3: mov     [rsp+48h+var_20], 8
 * 00000001C000D7BC: mov     [rsp+48h+var_28], rdx
 * 00000001C000D7C1: mov     edx, 2Bh ; '+'
 * 00000001C000D7C6: movzx   r9d, di
 * 00000001C000D7CA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D7D0: nop
 * 00000001C000D7D1: jmp     loc_1C0006862
 */
