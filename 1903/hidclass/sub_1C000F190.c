/*
 * XREFs of sub_1C000F190 @ 0x1C000F190
 * Callers:
 *     sub_1C0003D00 @ 0x1C0003D00 (sub_1C0003D00.c)
 *     sub_1C0004020 @ 0x1C0004020 (sub_1C0004020.c)
 *     Callback @ 0x1C000EED0 (Callback.c)
 *     sub_1C001ABA8 @ 0x1C001ABA8 (sub_1C001ABA8.c)
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000F190 @ 0x1C000F190
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F190
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F190: mov     [rsp+arg_0], rbx
 * 00000001C000F195: mov     [rsp+arg_8], rbp
 * 00000001C000F19A: mov     [rsp+arg_10], rsi
 * 00000001C000F19F: push    rdi
 * 00000001C000F1A0: push    r14
 * 00000001C000F1A2: push    r15
 * 00000001C000F1A4: sub     rsp, 50h
 * 00000001C000F1A8: mov     r14d, r8d
 * 00000001C000F1AB: mov     sil, dl
 * 00000001C000F1AE: mov     edi, r8d
 * 00000001C000F1B1: movzx   ebp, r9w
 * 00000001C000F1B5: shr     rdi, 10h
 * 00000001C000F1B9: mov     r15, rcx
 * 00000001C000F1BC: lea     ebx, [r14-1]
 * 00000001C000F1C0: mov     r10d, ebx
 * 00000001C000F1C3: and     ebx, 1Fh
 * 00000001C000F1C6: shr     r10, 5
 * 00000001C000F1CA: lea     rax, [rdi+rdi*4]
 * 00000001C000F1CE: and     r10d, 7FFh
 * 00000001C000F1D5: mov     edx, ebx
 * 00000001C000F1D7: mov     ebx, 4
 * 00000001C000F1DC: lea     r11, [r10+rax*4]
 * 00000001C000F1E0: mov     r10, cs:off_1C0024008
 * 00000001C000F1E7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F1EC: bt      eax, edx
 * 00000001C000F1EF: jb      loc_1C0012496
 * 00000001C000F1F5: and     [rsp+68h+var_20], 0
 * 00000001C000F1FB: lea     rax, [rsp+68h+arg_30]
 * 00000001C000F203: mov     r9, [rsp+68h+arg_20]
 * 00000001C000F20B: mov     r8d, r14d
 * 00000001C000F20E: mov     [rsp+68h+var_28], rbx
 * 00000001C000F213: mov     rcx, r15
 * 00000001C000F216: mov     [rsp+68h+var_30], rax
 * 00000001C000F21B: lea     rax, [rsp+68h+arg_28]
 * 00000001C000F223: mov     [rsp+68h+var_38], 8
 * 00000001C000F22C: mov     [rsp+68h+var_40], rax
 * 00000001C000F231: movzx   edx, sil
 * 00000001C000F235: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000F23A: call    cs:WppAutoLogTrace
 * 00000001C000F241: nop     dword ptr [rax+rax+00h]
 * 00000001C000F246: lea     r11, [rsp+68h+var_18]
 * 00000001C000F24B: mov     rbx, [r11+20h]
 * 00000001C000F24F: mov     rbp, [r11+28h]
 * 00000001C000F253: mov     rsi, [r11+30h]
 * 00000001C000F257: mov     rsp, r11
 * 00000001C000F25A: pop     r15
 * 00000001C000F25C: pop     r14
 * 00000001C000F25E: pop     rdi
 * 00000001C000F25F: retn
 * 00000001C0012496: lea     rcx, [rdi+rdi*4]
 * 00000001C001249A: add     rcx, rcx
 * 00000001C001249D: cmp     [r10+rcx*8+29h], sil
 * 00000001C00124A2: jb      loc_1C000F1F5
 * 00000001C00124A8: and     [rsp+68h+var_28], 0
 * 00000001C00124AE: lea     rdx, [rsp+68h+arg_30]
 * 00000001C00124B6: mov     rax, cs:qword_1C0025380
 * 00000001C00124BD: mov     r8, [rsp+68h+arg_20]
 * 00000001C00124C5: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00124CA: mov     [rsp+68h+var_30], rbx
 * 00000001C00124CF: mov     [rsp+68h+var_38], rdx
 * 00000001C00124D4: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00124DC: mov     [rsp+68h+var_40], 8
 * 00000001C00124E5: mov     [rsp+68h+var_48], rdx
 * 00000001C00124EA: mov     edx, 2Bh ; '+'
 * 00000001C00124EF: movzx   r9d, bp
 * 00000001C00124F3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00124F9: nop
 * 00000001C00124FA: jmp     loc_1C000F1F5
 */
