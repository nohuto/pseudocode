/*
 * XREFs of sub_1C0019C84 @ 0x1C0019C84
 * Callers:
 *     sub_1C0007E50 @ 0x1C0007E50 (sub_1C0007E50.c)
 *     sub_1C001942C @ 0x1C001942C (sub_1C001942C.c)
 *     sub_1C00194E8 @ 0x1C00194E8 (sub_1C00194E8.c)
 *     sub_1C001965C @ 0x1C001965C (sub_1C001965C.c)
 *     sub_1C003EDCC @ 0x1C003EDCC (sub_1C003EDCC.c)
 *     sub_1C0060630 @ 0x1C0060630 (sub_1C0060630.c)
 *     sub_1C006A61C @ 0x1C006A61C (sub_1C006A61C.c)
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C006AB2C (-Process@CPullPin@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0019C84 @ 0x1C0019C84
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019C84
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019C84: mov     [rsp+arg_0], rbx
 * 00000001C0019C89: mov     [rsp+arg_8], rbp
 * 00000001C0019C8E: mov     [rsp+arg_10], rsi
 * 00000001C0019C93: push    rdi
 * 00000001C0019C94: push    r14
 * 00000001C0019C96: push    r15
 * 00000001C0019C98: sub     rsp, 40h
 * 00000001C0019C9C: mov     r14d, r8d
 * 00000001C0019C9F: mov     r15, rcx
 * 00000001C0019CA2: mov     edi, r8d
 * 00000001C0019CA5: shr     rdi, 10h
 * 00000001C0019CA9: movzx   esi, dl
 * 00000001C0019CAC: lea     ebx, [r14-1]
 * 00000001C0019CB0: movzx   ebp, r9w
 * 00000001C0019CB4: mov     r10d, ebx
 * 00000001C0019CB7: and     ebx, 1Fh
 * 00000001C0019CBA: shr     r10, 5
 * 00000001C0019CBE: lea     rax, [rdi+rdi*4]
 * 00000001C0019CC2: and     r10d, 7FFh
 * 00000001C0019CC9: mov     edx, ebx
 * 00000001C0019CCB: mov     ebx, 4
 * 00000001C0019CD0: lea     r11, [r10+rax*4]
 * 00000001C0019CD4: mov     r10, cs:off_1C0034008
 * 00000001C0019CDB: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0019CE0: bt      eax, edx
 * 00000001C0019CE3: jnb     short loc_1C0019D2B
 * 00000001C0019CE5: lea     rcx, [rdi+rdi*4]
 * 00000001C0019CE9: add     rcx, rcx
 * 00000001C0019CEC: cmp     [r10+rcx*8+29h], sil
 * 00000001C0019CF1: jb      short loc_1C0019D2B
 * 00000001C0019CF3: and     [rsp+58h+var_28], 0
 * 00000001C0019CF9: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0019D01: mov     rax, cs:qword_1C0035A70
 * 00000001C0019D08: mov     r9d, ebp
 * 00000001C0019D0B: mov     r8, [rsp+58h+arg_20]
 * 00000001C0019D13: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0019D18: mov     [rsp+58h+var_30], rbx
 * 00000001C0019D1D: mov     [rsp+58h+var_38], rdx
 * 00000001C0019D22: lea     edx, [rbx+27h]
 * 00000001C0019D25: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019D2B: and     [rsp+58h+var_20], 0
 * 00000001C0019D31: lea     rax, [rsp+58h+arg_28]
 * 00000001C0019D39: mov     r9, [rsp+58h+arg_20]
 * 00000001C0019D41: mov     r8d, r14d
 * 00000001C0019D44: mov     [rsp+58h+var_28], rbx
 * 00000001C0019D49: mov     edx, esi
 * 00000001C0019D4B: mov     [rsp+58h+var_30], rax
 * 00000001C0019D50: mov     rcx, r15
 * 00000001C0019D53: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0019D58: call    cs:WppAutoLogTrace
 * 00000001C0019D5F: nop     dword ptr [rax+rax+00h]
 * 00000001C0019D64: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0019D69: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0019D6E: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0019D73: add     rsp, 40h
 * 00000001C0019D77: pop     r15
 * 00000001C0019D79: pop     r14
 * 00000001C0019D7B: pop     rdi
 * 00000001C0019D7C: retn
 */
