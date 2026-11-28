/*
 * XREFs of WPP_RECORDER_SF_qDlll @ 0x1C000EC70
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDlll @ 0x1C000EC70
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EC70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EC70: mov     r11, rsp
 * 00000001C000EC73: mov     [r11+8], rbx
 * 00000001C000EC77: mov     [r11+10h], rbp
 * 00000001C000EC7B: push    rdi
 * 00000001C000EC7C: sub     rsp, 80h
 * 00000001C000EC83: mov     rbx, rcx
 * 00000001C000EC86: mov     edi, 4
 * 00000001C000EC8B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000EC92: lea     ebp, [rdi+4Ch]
 * 00000001C000EC95: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000EC9C: jz      short loc_1C000ED08
 * 00000001C000EC9E: cmp     [rcx+29h], dil
 * 00000001C000ECA2: jb      short loc_1C000ED08
 * 00000001C000ECA4: and     qword ptr [r11-18h], 0
 * 00000001C000ECA9: lea     rdx, [r11+50h]
 * 00000001C000ECAD: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000ECB4: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000ECBB: mov     rcx, [rcx+18h]
 * 00000001C000ECBF: mov     [r11-20h], rdi
 * 00000001C000ECC3: mov     [r11-28h], rdx
 * 00000001C000ECC7: lea     rdx, [r11+48h]
 * 00000001C000ECCB: mov     [r11-30h], rdi
 * 00000001C000ECCF: mov     [r11-38h], rdx
 * 00000001C000ECD3: lea     rdx, [r11+40h]
 * 00000001C000ECD7: mov     [r11-40h], rdi
 * 00000001C000ECDB: mov     [r11-48h], rdx
 * 00000001C000ECDF: lea     rdx, [r11+38h]
 * 00000001C000ECE3: mov     [r11-50h], rdi
 * 00000001C000ECE7: mov     [r11-58h], rdx
 * 00000001C000ECEB: lea     rdx, [r11+30h]
 * 00000001C000ECEF: mov     qword ptr [r11-60h], 8
 * 00000001C000ECF7: mov     [r11-68h], rdx
 * 00000001C000ECFB: lea     edx, [rdi+27h]
 * 00000001C000ECFE: movzx   r9d, bp
 * 00000001C000ED02: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000ED08: and     [rsp+88h+var_10], 0
 * 00000001C000ED0E: lea     rax, [rsp+88h+arg_48]
 * 00000001C000ED16: mov     [rsp+88h+var_18], rdi
 * 00000001C000ED1B: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000ED22: mov     [rsp+88h+var_20], rax
 * 00000001C000ED27: mov     r8d, 9
 * 00000001C000ED2D: mov     [rsp+88h+var_28], rdi
 * 00000001C000ED32: lea     rax, [rsp+88h+arg_40]
 * 00000001C000ED3A: mov     [rsp+88h+var_30], rax
 * 00000001C000ED3F: mov     edx, edi
 * 00000001C000ED41: mov     [rsp+88h+var_38], rdi
 * 00000001C000ED46: lea     rax, [rsp+88h+arg_38]
 * 00000001C000ED4E: mov     [rsp+88h+var_40], rax
 * 00000001C000ED53: mov     rcx, rbx
 * 00000001C000ED56: mov     [rsp+88h+var_48], rdi
 * 00000001C000ED5B: lea     rax, [rsp+88h+arg_30]
 * 00000001C000ED63: mov     [rsp+88h+var_50], rax
 * 00000001C000ED68: lea     rax, [rsp+88h+arg_28]
 * 00000001C000ED70: mov     [rsp+88h+var_58], 8
 * 00000001C000ED79: mov     [rsp+88h+var_60], rax
 * 00000001C000ED7E: mov     [rsp+88h+var_68], bp
 * 00000001C000ED83: call    cs:__imp_WppAutoLogTrace
 * 00000001C000ED89: lea     r11, [rsp+88h+var_8]
 * 00000001C000ED91: mov     rbx, [r11+10h]
 * 00000001C000ED95: mov     rbp, [r11+18h]
 * 00000001C000ED99: mov     rsp, r11
 * 00000001C000ED9C: pop     rdi
 * 00000001C000ED9D: retn
 */
