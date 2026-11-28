/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C000E7E0
 * Callers:
 *     LogParserError @ 0x1C0028A74 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C000E7E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E7E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E7E0: mov     r11, rsp
 * 00000001C000E7E3: mov     [r11+8], rbx
 * 00000001C000E7E7: push    rdi
 * 00000001C000E7E8: sub     rsp, 50h
 * 00000001C000E7EC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E7F3: movzx   ebx, r9w
 * 00000001C000E7F7: mov     rdi, cs:WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink
 * 00000001C000E7FE: mov     eax, [rcx+2Ch]
 * 00000001C000E801: test    al, 4
 * 00000001C000E803: jz      short loc_1C000E851
 * 00000001C000E805: cmp     byte ptr [rcx+29h], 2
 * 00000001C000E809: jb      short loc_1C000E851
 * 00000001C000E80B: and     qword ptr [r11-18h], 0
 * 00000001C000E810: lea     rdx, [r11+38h]
 * 00000001C000E814: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000E81B: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000E822: mov     rcx, [rcx+18h]
 * 00000001C000E826: mov     qword ptr [r11-20h], 4
 * 00000001C000E82E: mov     [r11-28h], rdx
 * 00000001C000E832: lea     rdx, [r11+30h]
 * 00000001C000E836: mov     qword ptr [r11-30h], 8
 * 00000001C000E83E: mov     [r11-38h], rdx
 * 00000001C000E842: mov     edx, 2Bh ; '+'
 * 00000001C000E847: movzx   r9d, bx
 * 00000001C000E84B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000E851: and     [rsp+58h+var_10], 0
 * 00000001C000E857: lea     rax, [rsp+58h+arg_30]
 * 00000001C000E85F: mov     [rsp+58h+var_18], 4
 * 00000001C000E868: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000E86F: mov     [rsp+58h+var_20], rax
 * 00000001C000E874: mov     edx, 2
 * 00000001C000E879: lea     rax, [rsp+58h+arg_28]
 * 00000001C000E881: mov     [rsp+58h+var_28], 8
 * 00000001C000E88A: mov     [rsp+58h+var_30], rax
 * 00000001C000E88F: mov     rcx, rdi
 * 00000001C000E892: mov     [rsp+58h+var_38], bx
 * 00000001C000E897: lea     r8d, [rdx+1]
 * 00000001C000E89B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E8A1: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000E8A6: add     rsp, 50h
 * 00000001C000E8AA: pop     rdi
 * 00000001C000E8AB: retn
 */
