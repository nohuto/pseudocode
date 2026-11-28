/*
 * XREFs of WPP_RECORDER_SF_qqLd @ 0x1C00169B0
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00155BC (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLd @ 0x1C00169B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00169B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00169B0: mov     r11, rsp
 * 00000001C00169B3: mov     [r11+8], rbx
 * 00000001C00169B7: mov     [r11+10h], rbp
 * 00000001C00169BB: mov     [r11+18h], rsi
 * 00000001C00169BF: push    rdi
 * 00000001C00169C0: sub     rsp, 80h
 * 00000001C00169C7: mov     edi, 4
 * 00000001C00169CC: mov     [rsp+88h+var_18], 0C00000EFh
 * 00000001C00169D4: mov     rbx, rcx
 * 00000001C00169D7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00169DE: lea     esi, [rdi+4]
 * 00000001C00169E1: mov     eax, [rcx+2Ch]
 * 00000001C00169E4: lea     ebp, [rdi+40h]
 * 00000001C00169E7: test    sil, al
 * 00000001C00169EA: jz      short loc_1C0016A46
 * 00000001C00169EC: cmp     [rcx+29h], dil
 * 00000001C00169F0: jb      short loc_1C0016A46
 * 00000001C00169F2: and     qword ptr [r11-28h], 0
 * 00000001C00169F7: lea     rdx, [r11-18h]
 * 00000001C00169FB: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0016A02: lea     r8, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C0016A09: mov     rcx, [rcx+18h]
 * 00000001C0016A0D: mov     [r11-30h], rdi
 * 00000001C0016A11: mov     [r11-38h], rdx
 * 00000001C0016A15: lea     rdx, [r11+40h]
 * 00000001C0016A19: mov     [r11-40h], rdi
 * 00000001C0016A1D: mov     [r11-48h], rdx
 * 00000001C0016A21: lea     rdx, [r11+38h]
 * 00000001C0016A25: mov     [r11-50h], rsi
 * 00000001C0016A29: mov     [r11-58h], rdx
 * 00000001C0016A2D: lea     rdx, [r11+30h]
 * 00000001C0016A31: mov     [r11-60h], rsi
 * 00000001C0016A35: mov     [r11-68h], rdx
 * 00000001C0016A39: lea     edx, [rdi+27h]
 * 00000001C0016A3C: movzx   r9d, bp
 * 00000001C0016A40: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016A46: and     [rsp+88h+var_20], 0
 * 00000001C0016A4C: lea     rax, [rsp+88h+var_18]
 * 00000001C0016A51: mov     [rsp+88h+var_28], rdi
 * 00000001C0016A56: lea     r9, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C0016A5D: mov     [rsp+88h+var_30], rax
 * 00000001C0016A62: mov     r8d, edi
 * 00000001C0016A65: mov     [rsp+88h+var_38], rdi
 * 00000001C0016A6A: lea     rax, [rsp+88h+arg_38]
 * 00000001C0016A72: mov     [rsp+88h+var_40], rax
 * 00000001C0016A77: mov     edx, edi
 * 00000001C0016A79: mov     [rsp+88h+var_48], rsi
 * 00000001C0016A7E: lea     rax, [rsp+88h+arg_30]
 * 00000001C0016A86: mov     [rsp+88h+var_50], rax
 * 00000001C0016A8B: mov     rcx, rbx
 * 00000001C0016A8E: lea     rax, [rsp+88h+arg_28]
 * 00000001C0016A96: mov     [rsp+88h+var_58], rsi
 * 00000001C0016A9B: mov     [rsp+88h+var_60], rax
 * 00000001C0016AA0: mov     [rsp+88h+var_68], bp
 * 00000001C0016AA5: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016AAC: nop     dword ptr [rax+rax+00h]
 * 00000001C0016AB1: lea     r11, [rsp+88h+var_8]
 * 00000001C0016AB9: mov     rbx, [r11+10h]
 * 00000001C0016ABD: mov     rbp, [r11+18h]
 * 00000001C0016AC1: mov     rsi, [r11+20h]
 * 00000001C0016AC5: mov     rsp, r11
 * 00000001C0016AC8: pop     rdi
 * 00000001C0016AC9: retn
 */
