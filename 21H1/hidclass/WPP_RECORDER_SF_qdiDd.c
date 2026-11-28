/*
 * XREFs of WPP_RECORDER_SF_qdiDd @ 0x1C0019A5C
 * Callers:
 *     GetHIDRawReportDescriptor @ 0x1C0032E8C (GetHIDRawReportDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdiDd @ 0x1C0019A5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019A5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019A5C: mov     r11, rsp
 * 00000001C0019A5F: mov     [r11+8], rbx
 * 00000001C0019A63: mov     [r11+10h], rbp
 * 00000001C0019A67: mov     [r11+18h], rsi
 * 00000001C0019A6B: push    rdi
 * 00000001C0019A6C: sub     rsp, 90h
 * 00000001C0019A73: mov     ebp, 0Ah
 * 00000001C0019A78: mov     dword ptr [r11-18h], 0C000009Ch
 * 00000001C0019A80: mov     rbx, rcx
 * 00000001C0019A83: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019A8A: lea     edi, [rbp-6]
 * 00000001C0019A8D: mov     eax, [rcx+2Ch]
 * 00000001C0019A90: lea     esi, [rbp-2]
 * 00000001C0019A93: test    al, 2
 * 00000001C0019A95: jz      short loc_1C0019AFD
 * 00000001C0019A97: cmp     byte ptr [rcx+29h], 3
 * 00000001C0019A9B: jb      short loc_1C0019AFD
 * 00000001C0019A9D: and     qword ptr [r11-28h], 0
 * 00000001C0019AA2: lea     rdx, [r11-18h]
 * 00000001C0019AA6: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0019AAD: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0019AB4: mov     rcx, [rcx+18h]
 * 00000001C0019AB8: mov     [r11-30h], rdi
 * 00000001C0019ABC: mov     [r11-38h], rdx
 * 00000001C0019AC0: lea     rdx, [r11+48h]
 * 00000001C0019AC4: mov     [r11-40h], rdi
 * 00000001C0019AC8: mov     [r11-48h], rdx
 * 00000001C0019ACC: lea     rdx, [r11+40h]
 * 00000001C0019AD0: mov     [r11-50h], rsi
 * 00000001C0019AD4: mov     [r11-58h], rdx
 * 00000001C0019AD8: lea     rdx, [r11+38h]
 * 00000001C0019ADC: mov     [r11-60h], rdi
 * 00000001C0019AE0: mov     [r11-68h], rdx
 * 00000001C0019AE4: lea     rdx, [r11+30h]
 * 00000001C0019AE8: mov     [r11-70h], rsi
 * 00000001C0019AEC: mov     [r11-78h], rdx
 * 00000001C0019AF0: lea     edx, [rbp+21h]
 * 00000001C0019AF3: movzx   r9d, bp
 * 00000001C0019AF7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019AFD: and     [rsp+98h+var_20], 0
 * 00000001C0019B03: lea     rax, [rsp+98h+var_18]
 * 00000001C0019B0B: mov     [rsp+98h+var_28], rdi
 * 00000001C0019B10: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0019B17: mov     [rsp+98h+var_30], rax
 * 00000001C0019B1C: mov     edx, 3
 * 00000001C0019B21: mov     [rsp+98h+var_38], rdi
 * 00000001C0019B26: lea     rax, [rsp+98h+arg_40]
 * 00000001C0019B2E: mov     [rsp+98h+var_40], rax
 * 00000001C0019B33: mov     rcx, rbx
 * 00000001C0019B36: mov     [rsp+98h+var_48], rsi
 * 00000001C0019B3B: lea     rax, [rsp+98h+arg_38]
 * 00000001C0019B43: mov     [rsp+98h+var_50], rax
 * 00000001C0019B48: lea     r8d, [rdx-1]
 * 00000001C0019B4C: mov     [rsp+98h+var_58], rdi
 * 00000001C0019B51: lea     rax, [rsp+98h+arg_30]
 * 00000001C0019B59: mov     [rsp+98h+var_60], rax
 * 00000001C0019B5E: lea     rax, [rsp+98h+arg_28]
 * 00000001C0019B66: mov     [rsp+98h+var_68], rsi
 * 00000001C0019B6B: mov     [rsp+98h+var_70], rax
 * 00000001C0019B70: mov     [rsp+98h+var_78], bp
 * 00000001C0019B75: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019B7C: nop     dword ptr [rax+rax+00h]
 * 00000001C0019B81: lea     r11, [rsp+98h+var_8]
 * 00000001C0019B89: mov     rbx, [r11+10h]
 * 00000001C0019B8D: mov     rbp, [r11+18h]
 * 00000001C0019B91: mov     rsi, [r11+20h]
 * 00000001C0019B95: mov     rsp, r11
 * 00000001C0019B98: pop     rdi
 * 00000001C0019B99: retn
 */
