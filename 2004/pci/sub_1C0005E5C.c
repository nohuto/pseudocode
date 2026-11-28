/*
 * XREFs of sub_1C0005E5C @ 0x1C0005E5C
 * Callers:
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C000C760 @ 0x1C000C760 (sub_1C000C760.c)
 *     sub_1C003FD28 @ 0x1C003FD28 (sub_1C003FD28.c)
 *     sub_1C00411E4 @ 0x1C00411E4 (sub_1C00411E4.c)
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 *     sub_1C0041CF8 @ 0x1C0041CF8 (sub_1C0041CF8.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 *     sub_1C00541DC @ 0x1C00541DC (sub_1C00541DC.c)
 *     sub_1C0055140 @ 0x1C0055140 (sub_1C0055140.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 *     sub_1C006A4C4 @ 0x1C006A4C4 (sub_1C006A4C4.c)
 *     sub_1C006AD4C @ 0x1C006AD4C (sub_1C006AD4C.c)
 *     sub_1C006AF18 @ 0x1C006AF18 (sub_1C006AF18.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0005E5C @ 0x1C0005E5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005E5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005E5C: mov     [rsp+arg_0], rbx
 * 00000001C0005E61: mov     [rsp+arg_8], rbp
 * 00000001C0005E66: mov     [rsp+arg_10], rsi
 * 00000001C0005E6B: push    rdi
 * 00000001C0005E6C: push    r14
 * 00000001C0005E6E: push    r15
 * 00000001C0005E70: sub     rsp, 30h
 * 00000001C0005E74: mov     r14d, r8d
 * 00000001C0005E77: mov     r15, rcx
 * 00000001C0005E7A: mov     edi, r8d
 * 00000001C0005E7D: shr     rdi, 10h
 * 00000001C0005E81: movzx   ebp, r9w
 * 00000001C0005E85: lea     ebx, [r14-1]
 * 00000001C0005E89: movzx   esi, dl
 * 00000001C0005E8C: mov     r10d, ebx
 * 00000001C0005E8F: and     ebx, 1Fh
 * 00000001C0005E92: shr     r10, 5
 * 00000001C0005E96: lea     rax, [rdi+rdi*4]
 * 00000001C0005E9A: and     r10d, 7FFh
 * 00000001C0005EA1: lea     r11, [r10+rax*4]
 * 00000001C0005EA5: mov     r10, cs:off_1C0034008
 * 00000001C0005EAC: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0005EB1: bt      eax, ebx
 * 00000001C0005EB4: jb      loc_1C001277E
 * 00000001C0005EBA: and     [rsp+48h+var_20], 0
 * 00000001C0005EC0: mov     r8d, r14d
 * 00000001C0005EC3: mov     r9, [rsp+48h+arg_20]
 * 00000001C0005EC8: mov     edx, esi
 * 00000001C0005ECA: mov     rcx, r15
 * 00000001C0005ECD: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0005ED2: call    cs:WppAutoLogTrace
 * 00000001C0005ED9: nop     dword ptr [rax+rax+00h]
 * 00000001C0005EDE: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0005EE3: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0005EE8: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0005EED: add     rsp, 30h
 * 00000001C0005EF1: pop     r15
 * 00000001C0005EF3: pop     r14
 * 00000001C0005EF5: pop     rdi
 * 00000001C0005EF6: retn
 * 00000001C001277E: lea     rcx, [rdi+rdi*4]
 * 00000001C0012782: add     rcx, rcx
 * 00000001C0012785: cmp     [r10+rcx*8+29h], sil
 * 00000001C001278A: jb      loc_1C0005EBA
 * 00000001C0012790: mov     rax, cs:qword_1C0035A70
 * 00000001C0012797: mov     r9d, ebp
 * 00000001C001279A: and     [rsp+48h+var_28], 0
 * 00000001C00127A0: mov     edx, 2Bh ; '+'
 * 00000001C00127A5: mov     r8, [rsp+48h+arg_20]
 * 00000001C00127AA: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00127AF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00127B5: nop
 * 00000001C00127B6: jmp     loc_1C0005EBA
 */
