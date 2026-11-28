/*
 * XREFs of WPP_RECORDER_SF_qLDD @ 0x1C001B36C
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0006340 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDD @ 0x1C001B36C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B36C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B36C: mov     r11, rsp
 * 00000001C001B36F: mov     [r11+8], rbx
 * 00000001C001B373: mov     [r11+10h], rsi
 * 00000001C001B377: push    rdi
 * 00000001C001B378: sub     rsp, 70h
 * 00000001C001B37C: mov     rdi, rcx
 * 00000001C001B37F: movzx   ebx, r9w
 * 00000001C001B383: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B38A: mov     esi, 4
 * 00000001C001B38F: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001B396: jz      short loc_1C001B3F6
 * 00000001C001B398: cmp     byte ptr [rcx+29h], 5
 * 00000001C001B39C: jb      short loc_1C001B3F6
 * 00000001C001B39E: and     qword ptr [r11-18h], 0
 * 00000001C001B3A3: lea     rdx, [r11+48h]
 * 00000001C001B3A7: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001B3AE: lea     r8, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C001B3B5: mov     rcx, [rcx+18h]
 * 00000001C001B3B9: mov     [r11-20h], rsi
 * 00000001C001B3BD: mov     [r11-28h], rdx
 * 00000001C001B3C1: lea     rdx, [r11+40h]
 * 00000001C001B3C5: mov     [r11-30h], rsi
 * 00000001C001B3C9: mov     [r11-38h], rdx
 * 00000001C001B3CD: lea     rdx, [r11+38h]
 * 00000001C001B3D1: mov     [r11-40h], rsi
 * 00000001C001B3D5: mov     [r11-48h], rdx
 * 00000001C001B3D9: lea     rdx, [r11+30h]
 * 00000001C001B3DD: mov     qword ptr [r11-50h], 8
 * 00000001C001B3E5: mov     [r11-58h], rdx
 * 00000001C001B3E9: lea     edx, [rsi+27h]
 * 00000001C001B3EC: movzx   r9d, bx
 * 00000001C001B3F0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B3F6: and     [rsp+78h+var_10], 0
 * 00000001C001B3FC: lea     rax, [rsp+78h+arg_40]
 * 00000001C001B404: mov     [rsp+78h+var_18], rsi
 * 00000001C001B409: lea     r9, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C001B410: mov     [rsp+78h+var_20], rax
 * 00000001C001B415: mov     edx, 5
 * 00000001C001B41A: mov     [rsp+78h+var_28], rsi
 * 00000001C001B41F: lea     rax, [rsp+78h+arg_38]
 * 00000001C001B427: mov     [rsp+78h+var_30], rax
 * 00000001C001B42C: mov     rcx, rdi
 * 00000001C001B42F: mov     [rsp+78h+var_38], rsi
 * 00000001C001B434: lea     rax, [rsp+78h+arg_30]
 * 00000001C001B43C: mov     [rsp+78h+var_40], rax
 * 00000001C001B441: lea     r8d, [rdx+4]
 * 00000001C001B445: lea     rax, [rsp+78h+arg_28]
 * 00000001C001B44D: mov     [rsp+78h+var_48], 8
 * 00000001C001B456: mov     [rsp+78h+var_50], rax
 * 00000001C001B45B: mov     [rsp+78h+var_58], bx
 * 00000001C001B460: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B467: nop     dword ptr [rax+rax+00h]
 * 00000001C001B46C: lea     r11, [rsp+78h+var_8]
 * 00000001C001B471: mov     rbx, [r11+10h]
 * 00000001C001B475: mov     rsi, [r11+18h]
 * 00000001C001B479: mov     rsp, r11
 * 00000001C001B47C: pop     rdi
 * 00000001C001B47D: retn
 */
