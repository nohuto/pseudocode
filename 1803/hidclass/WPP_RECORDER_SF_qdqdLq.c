/*
 * XREFs of WPP_RECORDER_SF_qdqdLq @ 0x1C000F61C
 * Callers:
 *     HidpGetSetReport @ 0x1C000C660 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLq @ 0x1C000F61C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F61C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F61C: mov     r11, rsp
 * 00000001C000F61F: mov     [r11+8], rbx
 * 00000001C000F623: mov     [r11+10h], rsi
 * 00000001C000F627: mov     [r11+18h], rdi
 * 00000001C000F62B: mov     [r11+20h], r14
 * 00000001C000F62F: push    rbp
 * 00000001C000F630: lea     rbp, [r11-27h]
 * 00000001C000F634: sub     rsp, 90h
 * 00000001C000F63B: mov     edi, 4
 * 00000001C000F640: mov     rbx, rcx
 * 00000001C000F643: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000F64A: lea     esi, [rdi+4]
 * 00000001C000F64D: mov     eax, [rcx+2Ch]
 * 00000001C000F650: lea     r14d, [rdi+18h]
 * 00000001C000F654: test    al, al
 * 00000001C000F656: jns     short loc_1C000F6CA
 * 00000001C000F658: cmp     [rcx+29h], dil
 * 00000001C000F65C: jb      short loc_1C000F6CA
 * 00000001C000F65E: and     qword ptr [r11-18h], 0
 * 00000001C000F663: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C000F667: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000F66E: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000F675: mov     rcx, [rcx+18h]
 * 00000001C000F679: mov     [r11-20h], rsi
 * 00000001C000F67D: mov     [r11-28h], rdx
 * 00000001C000F681: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C000F685: mov     [r11-30h], rdi
 * 00000001C000F689: mov     [r11-38h], rdx
 * 00000001C000F68D: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C000F691: mov     [r11-40h], rdi
 * 00000001C000F695: mov     [r11-48h], rdx
 * 00000001C000F699: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C000F69D: mov     [r11-50h], rsi
 * 00000001C000F6A1: mov     [r11-58h], rdx
 * 00000001C000F6A5: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C000F6A9: mov     [r11-60h], rdi
 * 00000001C000F6AD: mov     [r11-68h], rdx
 * 00000001C000F6B1: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C000F6B5: mov     [r11-70h], rsi
 * 00000001C000F6B9: mov     [r11-78h], rdx
 * 00000001C000F6BD: lea     edx, [rdi+27h]
 * 00000001C000F6C0: movzx   r9d, r14w
 * 00000001C000F6C4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F6CA: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000F6D3: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000F6D7: mov     [rsp+90h+var_10], rsi
 * 00000001C000F6DF: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000F6E6: mov     [rsp+90h+var_18], rax
 * 00000001C000F6EB: mov     r8d, esi
 * 00000001C000F6EE: mov     [rsp+90h+var_20], rdi
 * 00000001C000F6F3: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000F6F7: mov     [rsp+90h+var_28], rax
 * 00000001C000F6FC: mov     edx, edi
 * 00000001C000F6FE: mov     [rsp+90h+var_30], rdi
 * 00000001C000F703: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000F707: mov     [rsp+90h+var_38], rax
 * 00000001C000F70C: mov     rcx, rbx
 * 00000001C000F70F: mov     [rsp+90h+var_40], rsi
 * 00000001C000F714: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000F718: mov     [rsp+90h+var_48], rax
 * 00000001C000F71D: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000F721: mov     [rsp+90h+var_50], rdi
 * 00000001C000F726: mov     [rsp+90h+var_58], rax
 * 00000001C000F72B: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000F72F: mov     [rsp+90h+var_60], rsi
 * 00000001C000F734: mov     [rsp+90h+var_68], rax
 * 00000001C000F739: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000F73F: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F745: lea     r11, [rsp+90h+var_s0]
 * 00000001C000F74D: mov     rbx, [r11+10h]
 * 00000001C000F751: mov     rsi, [r11+18h]
 * 00000001C000F755: mov     rdi, [r11+20h]
 * 00000001C000F759: mov     r14, [r11+28h]
 * 00000001C000F75D: mov     rsp, r11
 * 00000001C000F760: pop     rbp
 * 00000001C000F761: retn
 */
