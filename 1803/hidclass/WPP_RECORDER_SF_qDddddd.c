/*
 * XREFs of WPP_RECORDER_SF_qDddddd @ 0x1C000EAF8
 * Callers:
 *     LogParserError @ 0x1C0028A74 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDddddd @ 0x1C000EAF8
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EAF8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EAF8: mov     r11, rsp
 * 00000001C000EAFB: mov     [r11+8], rbx
 * 00000001C000EAFF: mov     [r11+10h], rdi
 * 00000001C000EB03: mov     [r11+18h], r14
 * 00000001C000EB07: push    rbp
 * 00000001C000EB08: lea     rbp, [r11-1Fh]
 * 00000001C000EB0C: sub     rsp, 0A0h
 * 00000001C000EB13: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000EB1A: mov     edi, 4
 * 00000001C000EB1F: mov     rbx, cs:WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink
 * 00000001C000EB26: mov     eax, [rcx+2Ch]
 * 00000001C000EB29: lea     r14d, [rdi+2Fh]
 * 00000001C000EB2D: test    dil, al
 * 00000001C000EB30: jz      loc_1C000EBB9
 * 00000001C000EB36: cmp     byte ptr [rcx+29h], 2
 * 00000001C000EB3A: jb      short loc_1C000EBB9
 * 00000001C000EB3C: and     qword ptr [r11-18h], 0
 * 00000001C000EB41: lea     rdx, [rbp+17h+arg_58]
 * 00000001C000EB45: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000EB4C: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000EB53: mov     rcx, [rcx+18h]
 * 00000001C000EB57: mov     [r11-20h], rdi
 * 00000001C000EB5B: mov     [r11-28h], rdx
 * 00000001C000EB5F: lea     rdx, [rbp+17h+arg_50]
 * 00000001C000EB63: mov     [r11-30h], rdi
 * 00000001C000EB67: mov     [r11-38h], rdx
 * 00000001C000EB6B: lea     rdx, [rbp+17h+arg_48]
 * 00000001C000EB6F: mov     [r11-40h], rdi
 * 00000001C000EB73: mov     [r11-48h], rdx
 * 00000001C000EB77: lea     rdx, [rbp+17h+arg_40]
 * 00000001C000EB7B: mov     [r11-50h], rdi
 * 00000001C000EB7F: mov     [r11-58h], rdx
 * 00000001C000EB83: lea     rdx, [rbp+17h+arg_38]
 * 00000001C000EB87: mov     [r11-60h], rdi
 * 00000001C000EB8B: mov     [r11-68h], rdx
 * 00000001C000EB8F: lea     rdx, [rbp+17h+arg_30]
 * 00000001C000EB93: mov     [r11-70h], rdi
 * 00000001C000EB97: mov     [r11-78h], rdx
 * 00000001C000EB9B: lea     rdx, [rbp+17h+arg_28]
 * 00000001C000EB9F: mov     qword ptr [r11-80h], 8
 * 00000001C000EBA7: mov     [rsp+0A0h+var_80], rdx
 * 00000001C000EBAC: lea     edx, [rdi+27h]
 * 00000001C000EBAF: movzx   r9d, r14w
 * 00000001C000EBB3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000EBB9: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C000EBC2: lea     rax, [rbp+17h+arg_58]
 * 00000001C000EBC6: mov     [rsp+0A0h+var_10], rdi
 * 00000001C000EBCE: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000EBD5: mov     [rsp+0A0h+var_18], rax
 * 00000001C000EBDD: mov     edx, 2
 * 00000001C000EBE2: mov     [rsp+0A0h+var_20], rdi
 * 00000001C000EBEA: lea     rax, [rbp+17h+arg_50]
 * 00000001C000EBEE: mov     [rsp+0A0h+var_28], rax
 * 00000001C000EBF3: mov     rcx, rbx
 * 00000001C000EBF6: mov     [rsp+0A0h+var_30], rdi
 * 00000001C000EBFB: lea     rax, [rbp+17h+arg_48]
 * 00000001C000EBFF: mov     [rsp+0A0h+var_38], rax
 * 00000001C000EC04: lea     r8d, [rdx+1]
 * 00000001C000EC08: mov     [rsp+0A0h+var_40], rdi
 * 00000001C000EC0D: lea     rax, [rbp+17h+arg_40]
 * 00000001C000EC11: mov     [rsp+0A0h+var_48], rax
 * 00000001C000EC16: lea     rax, [rbp+17h+arg_38]
 * 00000001C000EC1A: mov     [rsp+0A0h+var_50], rdi
 * 00000001C000EC1F: mov     [rsp+0A0h+var_58], rax
 * 00000001C000EC24: lea     rax, [rbp+17h+arg_30]
 * 00000001C000EC28: mov     [rsp+0A0h+var_60], rdi
 * 00000001C000EC2D: mov     [rsp+0A0h+var_68], rax
 * 00000001C000EC32: lea     rax, [rbp+17h+arg_28]
 * 00000001C000EC36: mov     [rsp+0A0h+var_70], 8
 * 00000001C000EC3F: mov     [rsp+0A0h+var_78], rax
 * 00000001C000EC44: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C000EC4A: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EC50: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C000EC58: mov     rbx, [r11+10h]
 * 00000001C000EC5C: mov     rdi, [r11+18h]
 * 00000001C000EC60: mov     r14, [r11+20h]
 * 00000001C000EC64: mov     rsp, r11
 * 00000001C000EC67: pop     rbp
 * 00000001C000EC68: retn
 */
