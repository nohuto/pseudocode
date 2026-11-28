/*
 * XREFs of sub_1C00149F8 @ 0x1C00149F8
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 *     sub_1C0013C58 @ 0x1C0013C58 (sub_1C0013C58.c)
 *     sub_1C00198F4 @ 0x1C00198F4 (sub_1C00198F4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00149F8 @ 0x1C00149F8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00149F8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00149F8: mov     r11, rsp
 * 00000001C00149FB: mov     [r11+8], rbx
 * 00000001C00149FF: mov     [r11+10h], rbp
 * 00000001C0014A03: mov     [r11+18h], rsi
 * 00000001C0014A07: push    rdi
 * 00000001C0014A08: sub     rsp, 80h
 * 00000001C0014A0F: mov     rsi, rcx
 * 00000001C0014A12: mov     ebp, 8
 * 00000001C0014A17: mov     rcx, cs:off_1C0024008
 * 00000001C0014A1E: movzx   edi, r9w
 * 00000001C0014A22: mov     bl, dl
 * 00000001C0014A24: mov     eax, [rcx+2Ch]
 * 00000001C0014A27: test    bpl, al
 * 00000001C0014A2A: jz      short loc_1C0014A9A
 * 00000001C0014A2C: cmp     [rcx+29h], dl
 * 00000001C0014A2F: jb      short loc_1C0014A9A
 * 00000001C0014A31: and     qword ptr [r11-18h], 0
 * 00000001C0014A36: lea     rdx, [r11+50h]
 * 00000001C0014A3A: mov     rax, cs:qword_1C0025380
 * 00000001C0014A41: mov     r8, [rsp+88h+arg_20]
 * 00000001C0014A49: mov     rcx, [rcx+18h]
 * 00000001C0014A4D: mov     qword ptr [r11-20h], 1
 * 00000001C0014A55: mov     [r11-28h], rdx
 * 00000001C0014A59: lea     rdx, [r11+48h]
 * 00000001C0014A5D: mov     [r11-30h], rbp
 * 00000001C0014A61: mov     [r11-38h], rdx
 * 00000001C0014A65: lea     rdx, [r11+40h]
 * 00000001C0014A69: mov     [r11-40h], rbp
 * 00000001C0014A6D: mov     [r11-48h], rdx
 * 00000001C0014A71: lea     rdx, [r11+38h]
 * 00000001C0014A75: mov     qword ptr [r11-50h], 4
 * 00000001C0014A7D: mov     [r11-58h], rdx
 * 00000001C0014A81: lea     rdx, [r11+30h]
 * 00000001C0014A85: mov     [r11-60h], rbp
 * 00000001C0014A89: mov     [r11-68h], rdx
 * 00000001C0014A8D: lea     edx, [rbp+23h]
 * 00000001C0014A90: movzx   r9d, r9w
 * 00000001C0014A94: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014A9A: and     [rsp+88h+var_10], 0
 * 00000001C0014AA0: lea     rax, [rsp+88h+arg_48]
 * 00000001C0014AA8: mov     r9, [rsp+88h+arg_20]
 * 00000001C0014AB0: mov     r8d, 4
 * 00000001C0014AB6: mov     [rsp+88h+var_18], 1
 * 00000001C0014ABF: mov     rcx, rsi
 * 00000001C0014AC2: mov     [rsp+88h+var_20], rax
 * 00000001C0014AC7: lea     rax, [rsp+88h+arg_40]
 * 00000001C0014ACF: mov     [rsp+88h+var_28], rbp
 * 00000001C0014AD4: mov     [rsp+88h+var_30], rax
 * 00000001C0014AD9: lea     rax, [rsp+88h+arg_38]
 * 00000001C0014AE1: mov     [rsp+88h+var_38], rbp
 * 00000001C0014AE6: mov     [rsp+88h+var_40], rax
 * 00000001C0014AEB: lea     rax, [rsp+88h+arg_30]
 * 00000001C0014AF3: mov     [rsp+88h+var_48], 4
 * 00000001C0014AFC: mov     [rsp+88h+var_50], rax
 * 00000001C0014B01: lea     rax, [rsp+88h+arg_28]
 * 00000001C0014B09: mov     [rsp+88h+var_58], rbp
 * 00000001C0014B0E: mov     [rsp+88h+var_60], rax
 * 00000001C0014B13: movzx   edx, bl
 * 00000001C0014B16: mov     [rsp+88h+var_68], di
 * 00000001C0014B1B: call    cs:WppAutoLogTrace
 * 00000001C0014B22: nop     dword ptr [rax+rax+00h]
 * 00000001C0014B27: lea     r11, [rsp+88h+var_8]
 * 00000001C0014B2F: mov     rbx, [r11+10h]
 * 00000001C0014B33: mov     rbp, [r11+18h]
 * 00000001C0014B37: mov     rsi, [r11+20h]
 * 00000001C0014B3B: mov     rsp, r11
 * 00000001C0014B3E: pop     rdi
 * 00000001C0014B3F: retn
 */
