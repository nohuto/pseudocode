/*
 * XREFs of WPP_RECORDER_SF_qdD @ 0x1C000EA00
 * Callers:
 *     LogParserError @ 0x1C0028A74 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdD @ 0x1C000EA00
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EA00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EA00: mov     r11, rsp
 * 00000001C000EA03: mov     [r11+8], rbx
 * 00000001C000EA07: mov     [r11+10h], rsi
 * 00000001C000EA0B: push    rdi
 * 00000001C000EA0C: sub     rsp, 60h
 * 00000001C000EA10: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000EA17: mov     esi, 4
 * 00000001C000EA1C: mov     rdi, cs:WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink
 * 00000001C000EA23: movzx   ebx, r9w
 * 00000001C000EA27: mov     eax, [rcx+2Ch]
 * 00000001C000EA2A: test    sil, al
 * 00000001C000EA2D: jz      short loc_1C000EA81
 * 00000001C000EA2F: cmp     byte ptr [rcx+29h], 2
 * 00000001C000EA33: jb      short loc_1C000EA81
 * 00000001C000EA35: and     qword ptr [r11-18h], 0
 * 00000001C000EA3A: lea     rdx, [r11+40h]
 * 00000001C000EA3E: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000EA45: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000EA4C: mov     rcx, [rcx+18h]
 * 00000001C000EA50: mov     [r11-20h], rsi
 * 00000001C000EA54: mov     [r11-28h], rdx
 * 00000001C000EA58: lea     rdx, [r11+38h]
 * 00000001C000EA5C: mov     [r11-30h], rsi
 * 00000001C000EA60: mov     [r11-38h], rdx
 * 00000001C000EA64: lea     rdx, [r11+30h]
 * 00000001C000EA68: mov     qword ptr [r11-40h], 8
 * 00000001C000EA70: mov     [r11-48h], rdx
 * 00000001C000EA74: lea     edx, [rsi+27h]
 * 00000001C000EA77: movzx   r9d, bx
 * 00000001C000EA7B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000EA81: and     [rsp+68h+var_10], 0
 * 00000001C000EA87: lea     rax, [rsp+68h+arg_38]
 * 00000001C000EA8F: mov     [rsp+68h+var_18], rsi
 * 00000001C000EA94: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000EA9B: mov     [rsp+68h+var_20], rax
 * 00000001C000EAA0: mov     edx, 2
 * 00000001C000EAA5: mov     [rsp+68h+var_28], rsi
 * 00000001C000EAAA: lea     rax, [rsp+68h+arg_30]
 * 00000001C000EAB2: mov     [rsp+68h+var_30], rax
 * 00000001C000EAB7: mov     rcx, rdi
 * 00000001C000EABA: lea     rax, [rsp+68h+arg_28]
 * 00000001C000EAC2: mov     [rsp+68h+var_38], 8
 * 00000001C000EACB: mov     [rsp+68h+var_40], rax
 * 00000001C000EAD0: lea     r8d, [rdx+1]
 * 00000001C000EAD4: mov     [rsp+68h+var_48], bx
 * 00000001C000EAD9: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EADF: mov     rbx, [rsp+68h+arg_0]
 * 00000001C000EAE4: mov     rsi, [rsp+68h+arg_8]
 * 00000001C000EAE9: add     rsp, 60h
 * 00000001C000EAED: pop     rdi
 * 00000001C000EAEE: retn
 */
