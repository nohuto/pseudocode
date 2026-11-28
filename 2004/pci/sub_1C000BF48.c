/*
 * XREFs of sub_1C000BF48 @ 0x1C000BF48
 * Callers:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 *     sub_1C00030A0 @ 0x1C00030A0 (sub_1C00030A0.c)
 *     sub_1C00181A8 @ 0x1C00181A8 (sub_1C00181A8.c)
 *     sub_1C001965C @ 0x1C001965C (sub_1C001965C.c)
 *     sub_1C001AF90 @ 0x1C001AF90 (sub_1C001AF90.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 *     sub_1C0046C90 @ 0x1C0046C90 (sub_1C0046C90.c)
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 *     sub_1C00541DC @ 0x1C00541DC (sub_1C00541DC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000BF48 @ 0x1C000BF48
 * Reason: Hex-Rays returned no pseudocode for 0x1C000BF48
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000BF48: mov     [rsp+arg_0], rbx
 * 00000001C000BF4D: mov     [rsp+arg_8], rbp
 * 00000001C000BF52: mov     [rsp+arg_10], rsi
 * 00000001C000BF57: push    rdi
 * 00000001C000BF58: push    r14
 * 00000001C000BF5A: push    r15
 * 00000001C000BF5C: sub     rsp, 40h
 * 00000001C000BF60: mov     r14d, r8d
 * 00000001C000BF63: mov     r15, rcx
 * 00000001C000BF66: mov     edi, r8d
 * 00000001C000BF69: shr     rdi, 10h
 * 00000001C000BF6D: movzx   esi, dl
 * 00000001C000BF70: lea     ebx, [r14-1]
 * 00000001C000BF74: movzx   ebp, r9w
 * 00000001C000BF78: mov     r10d, ebx
 * 00000001C000BF7B: and     ebx, 1Fh
 * 00000001C000BF7E: shr     r10, 5
 * 00000001C000BF82: lea     rax, [rdi+rdi*4]
 * 00000001C000BF86: and     r10d, 7FFh
 * 00000001C000BF8D: mov     edx, ebx
 * 00000001C000BF8F: mov     ebx, 8
 * 00000001C000BF94: lea     r11, [r10+rax*4]
 * 00000001C000BF98: mov     r10, cs:off_1C0034008
 * 00000001C000BF9F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000BFA4: bt      eax, edx
 * 00000001C000BFA7: jb      loc_1C0014146
 * 00000001C000BFAD: and     [rsp+58h+var_20], 0
 * 00000001C000BFB3: lea     rax, [rsp+58h+arg_28]
 * 00000001C000BFBB: mov     r9, [rsp+58h+arg_20]
 * 00000001C000BFC3: mov     r8d, r14d
 * 00000001C000BFC6: mov     [rsp+58h+var_28], rbx
 * 00000001C000BFCB: mov     edx, esi
 * 00000001C000BFCD: mov     [rsp+58h+var_30], rax
 * 00000001C000BFD2: mov     rcx, r15
 * 00000001C000BFD5: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000BFDA: call    cs:WppAutoLogTrace
 * 00000001C000BFE1: nop     dword ptr [rax+rax+00h]
 * 00000001C000BFE6: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000BFEB: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000BFF0: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000BFF5: add     rsp, 40h
 * 00000001C000BFF9: pop     r15
 * 00000001C000BFFB: pop     r14
 * 00000001C000BFFD: pop     rdi
 * 00000001C000BFFE: retn
 * 00000001C0014146: lea     rcx, [rdi+rdi*4]
 * 00000001C001414A: add     rcx, rcx
 * 00000001C001414D: cmp     [r10+rcx*8+29h], sil
 * 00000001C0014152: jb      loc_1C000BFAD
 * 00000001C0014158: and     [rsp+58h+var_28], 0
 * 00000001C001415E: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0014166: mov     rax, cs:qword_1C0035A70
 * 00000001C001416D: mov     r9d, ebp
 * 00000001C0014170: mov     r8, [rsp+58h+arg_20]
 * 00000001C0014178: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001417D: mov     [rsp+58h+var_30], rbx
 * 00000001C0014182: mov     [rsp+58h+var_38], rdx
 * 00000001C0014187: mov     edx, 2Bh ; '+'
 * 00000001C001418C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014192: nop
 * 00000001C0014193: jmp     loc_1C000BFAD
 */
