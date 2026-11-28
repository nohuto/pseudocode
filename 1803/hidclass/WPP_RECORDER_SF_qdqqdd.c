/*
 * XREFs of WPP_RECORDER_SF_qdqqdd @ 0x1C000FC0C
 * Callers:
 *     HidpWriteReport @ 0x1C000D768 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdd @ 0x1C000FC0C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FC0C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FC0C: mov     r11, rsp
 * 00000001C000FC0F: mov     [r11+8], rbx
 * 00000001C000FC13: mov     [r11+10h], rsi
 * 00000001C000FC17: mov     [r11+18h], rdi
 * 00000001C000FC1B: mov     [r11+20h], r14
 * 00000001C000FC1F: push    rbp
 * 00000001C000FC20: lea     rbp, [r11-27h]
 * 00000001C000FC24: sub     rsp, 90h
 * 00000001C000FC2B: mov     rdi, rcx
 * 00000001C000FC2E: mov     esi, 8
 * 00000001C000FC33: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FC3A: movzx   ebx, r9w
 * 00000001C000FC3E: lea     r14d, [rsi-4]
 * 00000001C000FC42: mov     eax, [rcx+2Ch]
 * 00000001C000FC45: test    al, al
 * 00000001C000FC47: jns     short loc_1C000FCBB
 * 00000001C000FC49: cmp     byte ptr [rcx+29h], 3
 * 00000001C000FC4D: jb      short loc_1C000FCBB
 * 00000001C000FC4F: and     qword ptr [r11-18h], 0
 * 00000001C000FC54: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C000FC58: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000FC5F: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000FC66: mov     rcx, [rcx+18h]
 * 00000001C000FC6A: mov     [r11-20h], r14
 * 00000001C000FC6E: mov     [r11-28h], rdx
 * 00000001C000FC72: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C000FC76: mov     [r11-30h], r14
 * 00000001C000FC7A: mov     [r11-38h], rdx
 * 00000001C000FC7E: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C000FC82: mov     [r11-40h], rsi
 * 00000001C000FC86: mov     [r11-48h], rdx
 * 00000001C000FC8A: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C000FC8E: mov     [r11-50h], rsi
 * 00000001C000FC92: mov     [r11-58h], rdx
 * 00000001C000FC96: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C000FC9A: mov     [r11-60h], r14
 * 00000001C000FC9E: mov     [r11-68h], rdx
 * 00000001C000FCA2: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C000FCA6: mov     [r11-70h], rsi
 * 00000001C000FCAA: mov     [r11-78h], rdx
 * 00000001C000FCAE: lea     edx, [rsi+23h]
 * 00000001C000FCB1: movzx   r9d, bx
 * 00000001C000FCB5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FCBB: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000FCC4: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000FCC8: mov     [rsp+90h+var_10], r14
 * 00000001C000FCD0: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000FCD7: mov     [rsp+90h+var_18], rax
 * 00000001C000FCDC: mov     r8d, esi
 * 00000001C000FCDF: mov     [rsp+90h+var_20], r14
 * 00000001C000FCE4: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000FCE8: mov     [rsp+90h+var_28], rax
 * 00000001C000FCED: mov     edx, 3
 * 00000001C000FCF2: mov     [rsp+90h+var_30], rsi
 * 00000001C000FCF7: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000FCFB: mov     [rsp+90h+var_38], rax
 * 00000001C000FD00: mov     rcx, rdi
 * 00000001C000FD03: mov     [rsp+90h+var_40], rsi
 * 00000001C000FD08: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000FD0C: mov     [rsp+90h+var_48], rax
 * 00000001C000FD11: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000FD15: mov     [rsp+90h+var_50], r14
 * 00000001C000FD1A: mov     [rsp+90h+var_58], rax
 * 00000001C000FD1F: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000FD23: mov     [rsp+90h+var_60], rsi
 * 00000001C000FD28: mov     [rsp+90h+var_68], rax
 * 00000001C000FD2D: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C000FD32: call    cs:__imp_WppAutoLogTrace
 * 00000001C000FD38: lea     r11, [rsp+90h+var_s0]
 * 00000001C000FD40: mov     rbx, [r11+10h]
 * 00000001C000FD44: mov     rsi, [r11+18h]
 * 00000001C000FD48: mov     rdi, [r11+20h]
 * 00000001C000FD4C: mov     r14, [r11+28h]
 * 00000001C000FD50: mov     rsp, r11
 * 00000001C000FD53: pop     rbp
 * 00000001C000FD54: retn
 */
