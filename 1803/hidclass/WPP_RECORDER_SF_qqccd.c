/*
 * XREFs of WPP_RECORDER_SF_qqccd @ 0x1C0008C70
 * Callers:
 *     HidpFdoPower @ 0x1C0012BC8 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqccd @ 0x1C0008C70
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008C70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008C70: mov     [rsp+arg_0], rbx
 * 00000001C0008C75: mov     [rsp+arg_8], rbp
 * 00000001C0008C7A: mov     [rsp+arg_10], rsi
 * 00000001C0008C7F: push    rdi
 * 00000001C0008C80: push    r12
 * 00000001C0008C82: push    r15
 * 00000001C0008C84: sub     rsp, 80h
 * 00000001C0008C8B: mov     esi, r8d
 * 00000001C0008C8E: mov     r15d, 1
 * 00000001C0008C94: mov     ebx, r8d
 * 00000001C0008C97: movzx   edi, r9w
 * 00000001C0008C9B: shr     rbx, 10h
 * 00000001C0008C9F: mov     rbp, rcx
 * 00000001C0008CA2: lea     r11d, [rsi-1]
 * 00000001C0008CA6: mov     edx, r11d
 * 00000001C0008CA9: lea     r12d, [r15+7]
 * 00000001C0008CAD: shr     rdx, 5
 * 00000001C0008CB1: lea     rax, [rbx+rbx*4]
 * 00000001C0008CB5: and     edx, 7FFh
 * 00000001C0008CBB: and     r11d, 1Fh
 * 00000001C0008CBF: lea     r10, [rdx+rax*4]
 * 00000001C0008CC3: mov     edx, r11d
 * 00000001C0008CC6: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0008CCD: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0008CD2: bt      eax, edx
 * 00000001C0008CD5: jnb     loc_1C0008D74
 * 00000001C0008CDB: lea     rcx, [rbx+rbx*4]
 * 00000001C0008CDF: add     rcx, rcx
 * 00000001C0008CE2: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C0008CE8: jb      loc_1C0008D74
 * 00000001C0008CEE: and     [rsp+98h+var_28], 0
 * 00000001C0008CF4: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0008CFC: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0008D03: mov     r8, [rsp+98h+arg_20]
 * 00000001C0008D0B: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0008D10: mov     [rsp+98h+var_30], 4
 * 00000001C0008D19: mov     [rsp+98h+var_38], rdx
 * 00000001C0008D1E: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0008D26: mov     [rsp+98h+var_40], r15
 * 00000001C0008D2B: mov     [rsp+98h+var_48], rdx
 * 00000001C0008D30: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0008D38: mov     [rsp+98h+var_50], r15
 * 00000001C0008D3D: mov     [rsp+98h+var_58], rdx
 * 00000001C0008D42: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0008D4A: mov     [rsp+98h+var_60], r12
 * 00000001C0008D4F: mov     [rsp+98h+var_68], rdx
 * 00000001C0008D54: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0008D5C: mov     [rsp+98h+var_70], r12
 * 00000001C0008D61: mov     [rsp+98h+var_78], rdx
 * 00000001C0008D66: lea     edx, [r15+2Ah]
 * 00000001C0008D6A: movzx   r9d, r9w
 * 00000001C0008D6E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008D74: and     [rsp+98h+var_20], 0
 * 00000001C0008D7A: lea     rax, [rsp+98h+arg_48]
 * 00000001C0008D82: mov     r9, [rsp+98h+arg_20]
 * 00000001C0008D8A: mov     r8d, esi
 * 00000001C0008D8D: mov     [rsp+98h+var_28], 4
 * 00000001C0008D96: mov     edx, 4
 * 00000001C0008D9B: mov     [rsp+98h+var_30], rax
 * 00000001C0008DA0: mov     rcx, rbp
 * 00000001C0008DA3: mov     [rsp+98h+var_38], r15
 * 00000001C0008DA8: lea     rax, [rsp+98h+arg_40]
 * 00000001C0008DB0: mov     [rsp+98h+var_40], rax
 * 00000001C0008DB5: lea     rax, [rsp+98h+arg_38]
 * 00000001C0008DBD: mov     [rsp+98h+var_48], r15
 * 00000001C0008DC2: mov     [rsp+98h+var_50], rax
 * 00000001C0008DC7: lea     rax, [rsp+98h+arg_30]
 * 00000001C0008DCF: mov     [rsp+98h+var_58], r12
 * 00000001C0008DD4: mov     [rsp+98h+var_60], rax
 * 00000001C0008DD9: lea     rax, [rsp+98h+arg_28]
 * 00000001C0008DE1: mov     [rsp+98h+var_68], r12
 * 00000001C0008DE6: mov     [rsp+98h+var_70], rax
 * 00000001C0008DEB: mov     word ptr [rsp+98h+var_78], di
 * 00000001C0008DF0: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008DF6: lea     r11, [rsp+98h+var_18]
 * 00000001C0008DFE: mov     rbx, [r11+20h]
 * 00000001C0008E02: mov     rbp, [r11+28h]
 * 00000001C0008E06: mov     rsi, [r11+30h]
 * 00000001C0008E0A: mov     rsp, r11
 * 00000001C0008E0D: pop     r15
 * 00000001C0008E0F: pop     r12
 * 00000001C0008E11: pop     rdi
 * 00000001C0008E12: retn
 */
