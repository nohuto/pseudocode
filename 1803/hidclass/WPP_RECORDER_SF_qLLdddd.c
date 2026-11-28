/*
 * XREFs of WPP_RECORDER_SF_qLLdddd @ 0x1C000F0FC
 * Callers:
 *     HidpQueryCollectionCapabilities @ 0x1C0028160 (HidpQueryCollectionCapabilities.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLdddd @ 0x1C000F0FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F0FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F0FC: mov     r11, rsp
 * 00000001C000F0FF: mov     [r11+8], rbx
 * 00000001C000F103: mov     [r11+10h], rdi
 * 00000001C000F107: mov     [r11+18h], r14
 * 00000001C000F10B: push    rbp
 * 00000001C000F10C: lea     rbp, [r11-1Fh]
 * 00000001C000F110: sub     rsp, 0A0h
 * 00000001C000F117: mov     rbx, rcx
 * 00000001C000F11A: mov     edi, 4
 * 00000001C000F11F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000F126: lea     r14d, [rdi+22h]
 * 00000001C000F12A: mov     eax, [rcx+2Ch]
 * 00000001C000F12D: test    al, 2
 * 00000001C000F12F: jz      loc_1C000F1B8
 * 00000001C000F135: cmp     byte ptr [rcx+29h], 5
 * 00000001C000F139: jb      short loc_1C000F1B8
 * 00000001C000F13B: and     qword ptr [r11-18h], 0
 * 00000001C000F140: lea     rdx, [rbp+17h+arg_58]
 * 00000001C000F144: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000F14B: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000F152: mov     rcx, [rcx+18h]
 * 00000001C000F156: mov     [r11-20h], rdi
 * 00000001C000F15A: mov     [r11-28h], rdx
 * 00000001C000F15E: lea     rdx, [rbp+17h+arg_50]
 * 00000001C000F162: mov     [r11-30h], rdi
 * 00000001C000F166: mov     [r11-38h], rdx
 * 00000001C000F16A: lea     rdx, [rbp+17h+arg_48]
 * 00000001C000F16E: mov     [r11-40h], rdi
 * 00000001C000F172: mov     [r11-48h], rdx
 * 00000001C000F176: lea     rdx, [rbp+17h+arg_40]
 * 00000001C000F17A: mov     [r11-50h], rdi
 * 00000001C000F17E: mov     [r11-58h], rdx
 * 00000001C000F182: lea     rdx, [rbp+17h+arg_38]
 * 00000001C000F186: mov     [r11-60h], rdi
 * 00000001C000F18A: mov     [r11-68h], rdx
 * 00000001C000F18E: lea     rdx, [rbp+17h+arg_30]
 * 00000001C000F192: mov     [r11-70h], rdi
 * 00000001C000F196: mov     [r11-78h], rdx
 * 00000001C000F19A: lea     rdx, [rbp+17h+arg_28]
 * 00000001C000F19E: mov     qword ptr [r11-80h], 8
 * 00000001C000F1A6: mov     [rsp+0A0h+var_80], rdx
 * 00000001C000F1AB: lea     edx, [rdi+27h]
 * 00000001C000F1AE: movzx   r9d, r14w
 * 00000001C000F1B2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F1B8: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C000F1C1: lea     rax, [rbp+17h+arg_58]
 * 00000001C000F1C5: mov     [rsp+0A0h+var_10], rdi
 * 00000001C000F1CD: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000F1D4: mov     [rsp+0A0h+var_18], rax
 * 00000001C000F1DC: mov     edx, 5
 * 00000001C000F1E1: mov     [rsp+0A0h+var_20], rdi
 * 00000001C000F1E9: lea     rax, [rbp+17h+arg_50]
 * 00000001C000F1ED: mov     [rsp+0A0h+var_28], rax
 * 00000001C000F1F2: mov     rcx, rbx
 * 00000001C000F1F5: mov     [rsp+0A0h+var_30], rdi
 * 00000001C000F1FA: lea     rax, [rbp+17h+arg_48]
 * 00000001C000F1FE: mov     [rsp+0A0h+var_38], rax
 * 00000001C000F203: lea     r8d, [rdx-3]
 * 00000001C000F207: mov     [rsp+0A0h+var_40], rdi
 * 00000001C000F20C: lea     rax, [rbp+17h+arg_40]
 * 00000001C000F210: mov     [rsp+0A0h+var_48], rax
 * 00000001C000F215: lea     rax, [rbp+17h+arg_38]
 * 00000001C000F219: mov     [rsp+0A0h+var_50], rdi
 * 00000001C000F21E: mov     [rsp+0A0h+var_58], rax
 * 00000001C000F223: lea     rax, [rbp+17h+arg_30]
 * 00000001C000F227: mov     [rsp+0A0h+var_60], rdi
 * 00000001C000F22C: mov     [rsp+0A0h+var_68], rax
 * 00000001C000F231: lea     rax, [rbp+17h+arg_28]
 * 00000001C000F235: mov     [rsp+0A0h+var_70], 8
 * 00000001C000F23E: mov     [rsp+0A0h+var_78], rax
 * 00000001C000F243: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C000F249: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F24F: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C000F257: mov     rbx, [r11+10h]
 * 00000001C000F25B: mov     rdi, [r11+18h]
 * 00000001C000F25F: mov     r14, [r11+20h]
 * 00000001C000F263: mov     rsp, r11
 * 00000001C000F266: pop     rbp
 * 00000001C000F267: retn
 */
