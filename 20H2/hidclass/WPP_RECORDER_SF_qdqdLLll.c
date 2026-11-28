/*
 * XREFs of WPP_RECORDER_SF_qdqdLLll @ 0x1C0012C5C
 * Callers:
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0012794 (HidpFdoNotifyPdoClientInputSuppression.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLLll @ 0x1C0012C5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012C5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012C5C: mov     r11, rsp
 * 00000001C0012C5F: mov     [r11+8], rbx
 * 00000001C0012C63: mov     [r11+10h], rsi
 * 00000001C0012C67: mov     [r11+18h], rdi
 * 00000001C0012C6B: mov     [r11+20h], r14
 * 00000001C0012C6F: push    rbp
 * 00000001C0012C70: lea     rbp, [r11-17h]
 * 00000001C0012C74: sub     rsp, 0B0h
 * 00000001C0012C7B: mov     edi, 4
 * 00000001C0012C80: mov     rbx, rcx
 * 00000001C0012C83: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0012C8A: lea     esi, [rdi+4]
 * 00000001C0012C8D: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0012C94: lea     r14d, [rdi+2Fh]
 * 00000001C0012C98: jz      loc_1C0012D2F
 * 00000001C0012C9E: cmp     [rcx+29h], dil
 * 00000001C0012CA2: jb      loc_1C0012D2F
 * 00000001C0012CA8: and     qword ptr [r11-18h], 0
 * 00000001C0012CAD: lea     rdx, [rbp+0Fh+arg_60]
 * 00000001C0012CB1: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0012CB8: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0012CBF: mov     rcx, [rcx+18h]
 * 00000001C0012CC3: mov     [r11-20h], rdi
 * 00000001C0012CC7: mov     [r11-28h], rdx
 * 00000001C0012CCB: lea     rdx, [rbp+0Fh+arg_58]
 * 00000001C0012CCF: mov     [r11-30h], rdi
 * 00000001C0012CD3: mov     [r11-38h], rdx
 * 00000001C0012CD7: lea     rdx, [rbp+0Fh+arg_50]
 * 00000001C0012CDB: mov     [r11-40h], rdi
 * 00000001C0012CDF: mov     [r11-48h], rdx
 * 00000001C0012CE3: lea     rdx, [rbp+0Fh+arg_48]
 * 00000001C0012CE7: mov     [r11-50h], rdi
 * 00000001C0012CEB: mov     [r11-58h], rdx
 * 00000001C0012CEF: lea     rdx, [rbp+0Fh+arg_40]
 * 00000001C0012CF3: mov     [r11-60h], rdi
 * 00000001C0012CF7: mov     [r11-68h], rdx
 * 00000001C0012CFB: lea     rdx, [rbp+0Fh+arg_38]
 * 00000001C0012CFF: mov     [r11-70h], rsi
 * 00000001C0012D03: mov     [r11-78h], rdx
 * 00000001C0012D07: lea     rdx, [rbp+0Fh+arg_30]
 * 00000001C0012D0B: mov     [r11-80h], rdi
 * 00000001C0012D0F: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0012D14: lea     rdx, [rbp+0Fh+arg_28]
 * 00000001C0012D18: mov     [rsp+0B0h+var_88], rsi
 * 00000001C0012D1D: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0012D22: lea     edx, [rdi+27h]
 * 00000001C0012D25: movzx   r9d, r14w
 * 00000001C0012D29: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012D2F: and     qword ptr [rsp+0B0h+var_8], 0
 * 00000001C0012D38: lea     rax, [rbp+0Fh+arg_60]
 * 00000001C0012D3C: mov     [rsp+0B0h+var_10], rdi
 * 00000001C0012D44: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0012D4B: mov     [rsp+0B0h+var_18], rax
 * 00000001C0012D53: mov     r8d, 9
 * 00000001C0012D59: mov     [rsp+0B0h+var_20], rdi
 * 00000001C0012D61: lea     rax, [rbp+0Fh+arg_58]
 * 00000001C0012D65: mov     [rsp+0B0h+var_28], rax
 * 00000001C0012D6D: mov     edx, edi
 * 00000001C0012D6F: mov     [rsp+0B0h+var_30], rdi
 * 00000001C0012D77: lea     rax, [rbp+0Fh+arg_50]
 * 00000001C0012D7B: mov     [rsp+0B0h+var_38], rax
 * 00000001C0012D80: mov     rcx, rbx
 * 00000001C0012D83: mov     [rsp+0B0h+var_40], rdi
 * 00000001C0012D88: lea     rax, [rbp+0Fh+arg_48]
 * 00000001C0012D8C: mov     [rsp+0B0h+var_48], rax
 * 00000001C0012D91: lea     rax, [rbp+0Fh+arg_40]
 * 00000001C0012D95: mov     [rsp+0B0h+var_50], rdi
 * 00000001C0012D9A: mov     [rsp+0B0h+var_58], rax
 * 00000001C0012D9F: lea     rax, [rbp+0Fh+arg_38]
 * 00000001C0012DA3: mov     [rsp+0B0h+var_60], rsi
 * 00000001C0012DA8: mov     [rsp+0B0h+var_68], rax
 * 00000001C0012DAD: lea     rax, [rbp+0Fh+arg_30]
 * 00000001C0012DB1: mov     [rsp+0B0h+var_70], rdi
 * 00000001C0012DB6: mov     [rsp+0B0h+var_78], rax
 * 00000001C0012DBB: lea     rax, [rbp+0Fh+arg_28]
 * 00000001C0012DBF: mov     [rsp+0B0h+var_80], rsi
 * 00000001C0012DC4: mov     [rsp+0B0h+var_88], rax
 * 00000001C0012DC9: mov     word ptr [rsp+0B0h+var_90], r14w
 * 00000001C0012DCF: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012DD6: nop     dword ptr [rax+rax+00h]
 * 00000001C0012DDB: lea     r11, [rsp+0B0h+var_s0]
 * 00000001C0012DE3: mov     rbx, [r11+10h]
 * 00000001C0012DE7: mov     rsi, [r11+18h]
 * 00000001C0012DEB: mov     rdi, [r11+20h]
 * 00000001C0012DEF: mov     r14, [r11+28h]
 * 00000001C0012DF3: mov     rsp, r11
 * 00000001C0012DF6: pop     rbp
 * 00000001C0012DF7: retn
 */
