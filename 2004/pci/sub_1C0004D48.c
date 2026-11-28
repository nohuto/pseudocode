/*
 * XREFs of sub_1C0004D48 @ 0x1C0004D48
 * Callers:
 *     sub_1C003EE48 @ 0x1C003EE48 (sub_1C003EE48.c)
 *     ArbInitializeOsInaccessibleRange @ 0x1C004B1B8 (ArbInitializeOsInaccessibleRange.c)
 *     sub_1C004B2E0 @ 0x1C004B2E0 (sub_1C004B2E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0004D48 @ 0x1C0004D48
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004D48
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004D48: mov     [rsp+arg_0], rbx
 * 00000001C0004D4D: push    rdi
 * 00000001C0004D4E: sub     rsp, 50h
 * 00000001C0004D52: mov     rdi, rcx
 * 00000001C0004D55: movzx   ebx, r9w
 * 00000001C0004D59: mov     rcx, cs:off_1C0034008
 * 00000001C0004D60: mov     eax, [rcx+2Ch]
 * 00000001C0004D63: test    al, 10h
 * 00000001C0004D65: jnz     loc_1C0011E96
 * 00000001C0004D6B: and     [rsp+58h+var_10], 0
 * 00000001C0004D71: lea     rax, [rsp+58h+arg_30]
 * 00000001C0004D79: mov     [rsp+58h+var_18], 4
 * 00000001C0004D82: lea     r9, unk_1C0029B68
 * 00000001C0004D89: mov     [rsp+58h+var_20], rax
 * 00000001C0004D8E: mov     edx, 4
 * 00000001C0004D93: lea     rax, [rsp+58h+arg_28]
 * 00000001C0004D9B: mov     [rsp+58h+var_28], 8
 * 00000001C0004DA4: mov     [rsp+58h+var_30], rax
 * 00000001C0004DA9: mov     rcx, rdi
 * 00000001C0004DAC: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0004DB1: lea     r8d, [rdx+1]
 * 00000001C0004DB5: call    cs:WppAutoLogTrace
 * 00000001C0004DBC: nop     dword ptr [rax+rax+00h]
 * 00000001C0004DC1: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0004DC6: add     rsp, 50h
 * 00000001C0004DCA: pop     rdi
 * 00000001C0004DCB: retn
 * 00000001C0011E96: cmp     byte ptr [rcx+29h], 4
 * 00000001C0011E9A: jb      loc_1C0004D6B
 * 00000001C0011EA0: and     [rsp+58h+var_18], 0
 * 00000001C0011EA6: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0011EAE: mov     rax, cs:qword_1C0035A70
 * 00000001C0011EB5: lea     r8, unk_1C0029B68
 * 00000001C0011EBC: mov     rcx, [rcx+18h]
 * 00000001C0011EC0: mov     r9d, ebx
 * 00000001C0011EC3: mov     [rsp+58h+var_20], 4
 * 00000001C0011ECC: mov     [rsp+58h+var_28], rdx
 * 00000001C0011ED1: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0011ED9: mov     [rsp+58h+var_30], 8
 * 00000001C0011EE2: mov     [rsp+58h+var_38], rdx
 * 00000001C0011EE7: mov     edx, 2Bh ; '+'
 * 00000001C0011EEC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011EF2: nop
 * 00000001C0011EF3: jmp     loc_1C0004D6B
 */
