/*
 * XREFs of WPP_RECORDER_SF_qLid @ 0x1C000F270
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLid @ 0x1C000F270
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F270
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F270: mov     r11, rsp
 * 00000001C000F273: mov     [r11+8], rbx
 * 00000001C000F277: mov     [r11+10h], rbp
 * 00000001C000F27B: mov     [r11+18h], rsi
 * 00000001C000F27F: push    rdi
 * 00000001C000F280: sub     rsp, 70h
 * 00000001C000F284: mov     edi, 4
 * 00000001C000F289: mov     rbx, rcx
 * 00000001C000F28C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000F293: lea     ebp, [rdi+49h]
 * 00000001C000F296: mov     eax, [rcx+2Ch]
 * 00000001C000F299: lea     esi, [rdi+4]
 * 00000001C000F29C: test    al, 2
 * 00000001C000F29E: jz      short loc_1C000F2FA
 * 00000001C000F2A0: cmp     [rcx+29h], dil
 * 00000001C000F2A4: jb      short loc_1C000F2FA
 * 00000001C000F2A6: and     qword ptr [r11-18h], 0
 * 00000001C000F2AB: lea     rdx, [r11+48h]
 * 00000001C000F2AF: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000F2B6: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000F2BD: mov     rcx, [rcx+18h]
 * 00000001C000F2C1: mov     [r11-20h], rdi
 * 00000001C000F2C5: mov     [r11-28h], rdx
 * 00000001C000F2C9: lea     rdx, [r11+40h]
 * 00000001C000F2CD: mov     [r11-30h], rsi
 * 00000001C000F2D1: mov     [r11-38h], rdx
 * 00000001C000F2D5: lea     rdx, [r11+38h]
 * 00000001C000F2D9: mov     [r11-40h], rdi
 * 00000001C000F2DD: mov     [r11-48h], rdx
 * 00000001C000F2E1: lea     rdx, [r11+30h]
 * 00000001C000F2E5: mov     [r11-50h], rsi
 * 00000001C000F2E9: mov     [r11-58h], rdx
 * 00000001C000F2ED: lea     edx, [rdi+27h]
 * 00000001C000F2F0: movzx   r9d, bp
 * 00000001C000F2F4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F2FA: and     [rsp+78h+var_10], 0
 * 00000001C000F300: lea     rax, [rsp+78h+arg_40]
 * 00000001C000F308: mov     [rsp+78h+var_18], rdi
 * 00000001C000F30D: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000F314: mov     [rsp+78h+var_20], rax
 * 00000001C000F319: mov     r8d, 2
 * 00000001C000F31F: mov     [rsp+78h+var_28], rsi
 * 00000001C000F324: lea     rax, [rsp+78h+arg_38]
 * 00000001C000F32C: mov     [rsp+78h+var_30], rax
 * 00000001C000F331: mov     edx, edi
 * 00000001C000F333: mov     [rsp+78h+var_38], rdi
 * 00000001C000F338: lea     rax, [rsp+78h+arg_30]
 * 00000001C000F340: mov     [rsp+78h+var_40], rax
 * 00000001C000F345: mov     rcx, rbx
 * 00000001C000F348: lea     rax, [rsp+78h+arg_28]
 * 00000001C000F350: mov     [rsp+78h+var_48], rsi
 * 00000001C000F355: mov     [rsp+78h+var_50], rax
 * 00000001C000F35A: mov     [rsp+78h+var_58], bp
 * 00000001C000F35F: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F365: lea     r11, [rsp+78h+var_8]
 * 00000001C000F36A: mov     rbx, [r11+10h]
 * 00000001C000F36E: mov     rbp, [r11+18h]
 * 00000001C000F372: mov     rsi, [r11+20h]
 * 00000001C000F376: mov     rsp, r11
 * 00000001C000F379: pop     rdi
 * 00000001C000F37A: retn
 */
