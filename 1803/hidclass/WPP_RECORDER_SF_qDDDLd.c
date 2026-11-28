/*
 * XREFs of WPP_RECORDER_SF_qDDDLd @ 0x1C000E8B4
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDDLd @ 0x1C000E8B4
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E8B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E8B4: mov     r11, rsp
 * 00000001C000E8B7: mov     [r11+8], rbx
 * 00000001C000E8BB: mov     [r11+10h], rdi
 * 00000001C000E8BF: mov     [r11+18h], r14
 * 00000001C000E8C3: push    rbp
 * 00000001C000E8C4: lea     rbp, [r11-27h]
 * 00000001C000E8C8: sub     rsp, 90h
 * 00000001C000E8CF: mov     rbx, rcx
 * 00000001C000E8D2: mov     edi, 4
 * 00000001C000E8D7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E8DE: lea     r14d, [rdi+46h]
 * 00000001C000E8E2: mov     eax, [rcx+2Ch]
 * 00000001C000E8E5: test    al, 2
 * 00000001C000E8E7: jz      short loc_1C000E95F
 * 00000001C000E8E9: cmp     [rcx+29h], dil
 * 00000001C000E8ED: jb      short loc_1C000E95F
 * 00000001C000E8EF: and     qword ptr [r11-18h], 0
 * 00000001C000E8F4: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C000E8F8: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000E8FF: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000E906: mov     rcx, [rcx+18h]
 * 00000001C000E90A: mov     [r11-20h], rdi
 * 00000001C000E90E: mov     [r11-28h], rdx
 * 00000001C000E912: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C000E916: mov     [r11-30h], rdi
 * 00000001C000E91A: mov     [r11-38h], rdx
 * 00000001C000E91E: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C000E922: mov     [r11-40h], rdi
 * 00000001C000E926: mov     [r11-48h], rdx
 * 00000001C000E92A: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C000E92E: mov     [r11-50h], rdi
 * 00000001C000E932: mov     [r11-58h], rdx
 * 00000001C000E936: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C000E93A: mov     [r11-60h], rdi
 * 00000001C000E93E: mov     [r11-68h], rdx
 * 00000001C000E942: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C000E946: mov     qword ptr [r11-70h], 8
 * 00000001C000E94E: mov     [r11-78h], rdx
 * 00000001C000E952: lea     edx, [rdi+27h]
 * 00000001C000E955: movzx   r9d, r14w
 * 00000001C000E959: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000E95F: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000E968: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000E96C: mov     [rsp+90h+var_10], rdi
 * 00000001C000E974: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000E97B: mov     [rsp+90h+var_18], rax
 * 00000001C000E980: mov     r8d, 2
 * 00000001C000E986: mov     [rsp+90h+var_20], rdi
 * 00000001C000E98B: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000E98F: mov     [rsp+90h+var_28], rax
 * 00000001C000E994: mov     edx, edi
 * 00000001C000E996: mov     [rsp+90h+var_30], rdi
 * 00000001C000E99B: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000E99F: mov     [rsp+90h+var_38], rax
 * 00000001C000E9A4: mov     rcx, rbx
 * 00000001C000E9A7: mov     [rsp+90h+var_40], rdi
 * 00000001C000E9AC: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000E9B0: mov     [rsp+90h+var_48], rax
 * 00000001C000E9B5: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000E9B9: mov     [rsp+90h+var_50], rdi
 * 00000001C000E9BE: mov     [rsp+90h+var_58], rax
 * 00000001C000E9C3: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000E9C7: mov     [rsp+90h+var_60], 8
 * 00000001C000E9D0: mov     [rsp+90h+var_68], rax
 * 00000001C000E9D5: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000E9DB: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E9E1: lea     r11, [rsp+90h+var_s0]
 * 00000001C000E9E9: mov     rbx, [r11+10h]
 * 00000001C000E9ED: mov     rdi, [r11+18h]
 * 00000001C000E9F1: mov     r14, [r11+20h]
 * 00000001C000E9F5: mov     rsp, r11
 * 00000001C000E9F8: pop     rbp
 * 00000001C000E9F9: retn
 */
