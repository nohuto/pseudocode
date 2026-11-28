/*
 * XREFs of WPP_RECORDER_SF_qdqqcd @ 0x1C0002DE0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcd @ 0x1C0002DE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002DE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002DE0: mov     [rsp+arg_0], rbx
 * 00000001C0002DE5: push    rsi
 * 00000001C0002DE6: sub     rsp, 90h
 * 00000001C0002DED: mov     rbx, rcx
 * 00000001C0002DF0: mov     esi, 13h
 * 00000001C0002DF5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002DFC: mov     eax, [rcx+2Ch]
 * 00000001C0002DFF: test    al, 8
 * 00000001C0002E01: jnz     loc_1C0005A68
 * 00000001C0002E07: mov     [rsp+98h+var_10], 0
 * 00000001C0002E13: lea     rax, [rsp+98h+arg_50]
 * 00000001C0002E1B: mov     [rsp+98h+var_18], 4
 * 00000001C0002E27: lea     r9, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C0002E2E: mov     [rsp+98h+var_20], rax
 * 00000001C0002E33: mov     edx, 4
 * 00000001C0002E38: mov     [rsp+98h+var_28], 1
 * 00000001C0002E41: lea     rax, [rsp+98h+arg_48]
 * 00000001C0002E49: mov     [rsp+98h+var_30], rax
 * 00000001C0002E4E: mov     r8d, edx
 * 00000001C0002E51: mov     [rsp+98h+var_38], 8
 * 00000001C0002E5A: lea     rax, [rsp+98h+arg_40]
 * 00000001C0002E62: mov     [rsp+98h+var_40], rax
 * 00000001C0002E67: mov     rcx, rbx
 * 00000001C0002E6A: mov     [rsp+98h+var_48], 8
 * 00000001C0002E73: lea     rax, [rsp+98h+arg_38]
 * 00000001C0002E7B: mov     [rsp+98h+var_50], rax
 * 00000001C0002E80: lea     rax, [rsp+98h+arg_30]
 * 00000001C0002E88: mov     [rsp+98h+var_58], 4
 * 00000001C0002E91: mov     [rsp+98h+var_60], rax
 * 00000001C0002E96: lea     rax, [rsp+98h+arg_28]
 * 00000001C0002E9E: mov     [rsp+98h+var_68], 8
 * 00000001C0002EA7: mov     [rsp+98h+var_70], rax
 * 00000001C0002EAC: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0002EB1: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002EB7: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0002EBF: add     rsp, 90h
 * 00000001C0002EC6: pop     rsi
 * 00000001C0002EC7: retn
 * 00000001C0005A68: cmp     byte ptr [rcx+29h], 4
 * 00000001C0005A6C: jb      loc_1C0002E07
 * 00000001C0005A72: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0005A79: lea     rdx, [rsp+98h+arg_50]
 * 00000001C0005A81: mov     rcx, [rcx+18h]
 * 00000001C0005A85: lea     r8, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C0005A8C: mov     [rsp+98h+var_18], 0
 * 00000001C0005A98: mov     [rsp+98h+var_20], 4
 * 00000001C0005AA1: mov     [rsp+98h+var_28], rdx
 * 00000001C0005AA6: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0005AAE: mov     [rsp+98h+var_30], 1
 * 00000001C0005AB7: mov     [rsp+98h+var_38], rdx
 * 00000001C0005ABC: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0005AC4: mov     [rsp+98h+var_40], 8
 * 00000001C0005ACD: mov     [rsp+98h+var_48], rdx
 * 00000001C0005AD2: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0005ADA: mov     [rsp+98h+var_50], 8
 * 00000001C0005AE3: mov     [rsp+98h+var_58], rdx
 * 00000001C0005AE8: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0005AF0: mov     [rsp+98h+var_60], 4
 * 00000001C0005AF9: mov     [rsp+98h+var_68], rdx
 * 00000001C0005AFE: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0005B06: mov     [rsp+98h+var_70], 8
 * 00000001C0005B0F: mov     [rsp+98h+var_78], rdx
 * 00000001C0005B14: mov     edx, 2Bh ; '+'
 * 00000001C0005B19: movzx   r9d, si
 * 00000001C0005B1D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0005B23: nop
 * 00000001C0005B24: jmp     loc_1C0002E07
 */
