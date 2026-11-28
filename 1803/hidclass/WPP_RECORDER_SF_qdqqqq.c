/*
 * XREFs of WPP_RECORDER_SF_qdqqqq @ 0x1C0002CF0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00014F0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqq @ 0x1C0002CF0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002CF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002CF0: mov     [rsp+arg_0], rbx
 * 00000001C0002CF5: push    rdi
 * 00000001C0002CF6: sub     rsp, 90h
 * 00000001C0002CFD: mov     rdi, rcx
 * 00000001C0002D00: movzx   ebx, r9w
 * 00000001C0002D04: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002D0B: mov     eax, [rcx+2Ch]
 * 00000001C0002D0E: test    al, 8
 * 00000001C0002D10: jnz     loc_1C00059A6
 * 00000001C0002D16: mov     [rsp+98h+var_10], 0
 * 00000001C0002D22: lea     rax, [rsp+98h+arg_50]
 * 00000001C0002D2A: mov     [rsp+98h+var_18], 8
 * 00000001C0002D36: lea     r9, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C0002D3D: mov     [rsp+98h+var_20], rax
 * 00000001C0002D42: mov     edx, 3
 * 00000001C0002D47: mov     [rsp+98h+var_28], 8
 * 00000001C0002D50: lea     rax, [rsp+98h+arg_48]
 * 00000001C0002D58: mov     [rsp+98h+var_30], rax
 * 00000001C0002D5D: mov     rcx, rdi
 * 00000001C0002D60: mov     [rsp+98h+var_38], 8
 * 00000001C0002D69: lea     rax, [rsp+98h+arg_40]
 * 00000001C0002D71: mov     [rsp+98h+var_40], rax
 * 00000001C0002D76: lea     r8d, [rdx+1]
 * 00000001C0002D7A: mov     [rsp+98h+var_48], 8
 * 00000001C0002D83: lea     rax, [rsp+98h+arg_38]
 * 00000001C0002D8B: mov     [rsp+98h+var_50], rax
 * 00000001C0002D90: lea     rax, [rsp+98h+arg_30]
 * 00000001C0002D98: mov     [rsp+98h+var_58], 4
 * 00000001C0002DA1: mov     [rsp+98h+var_60], rax
 * 00000001C0002DA6: lea     rax, [rsp+98h+arg_28]
 * 00000001C0002DAE: mov     [rsp+98h+var_68], 8
 * 00000001C0002DB7: mov     [rsp+98h+var_70], rax
 * 00000001C0002DBC: mov     word ptr [rsp+98h+var_78], bx
 * 00000001C0002DC1: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002DC7: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0002DCF: add     rsp, 90h
 * 00000001C0002DD6: pop     rdi
 * 00000001C0002DD7: retn
 * 00000001C00059A6: cmp     byte ptr [rcx+29h], 3
 * 00000001C00059AA: jb      loc_1C0002D16
 * 00000001C00059B0: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00059B7: lea     rdx, [rsp+98h+arg_50]
 * 00000001C00059BF: mov     rcx, [rcx+18h]
 * 00000001C00059C3: lea     r8, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C00059CA: mov     [rsp+98h+var_18], 0
 * 00000001C00059D6: mov     [rsp+98h+var_20], 8
 * 00000001C00059DF: mov     [rsp+98h+var_28], rdx
 * 00000001C00059E4: lea     rdx, [rsp+98h+arg_48]
 * 00000001C00059EC: mov     [rsp+98h+var_30], 8
 * 00000001C00059F5: mov     [rsp+98h+var_38], rdx
 * 00000001C00059FA: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0005A02: mov     [rsp+98h+var_40], 8
 * 00000001C0005A0B: mov     [rsp+98h+var_48], rdx
 * 00000001C0005A10: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0005A18: mov     [rsp+98h+var_50], 8
 * 00000001C0005A21: mov     [rsp+98h+var_58], rdx
 * 00000001C0005A26: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0005A2E: mov     [rsp+98h+var_60], 4
 * 00000001C0005A37: mov     [rsp+98h+var_68], rdx
 * 00000001C0005A3C: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0005A44: mov     [rsp+98h+var_70], 8
 * 00000001C0005A4D: mov     [rsp+98h+var_78], rdx
 * 00000001C0005A52: mov     edx, 2Bh ; '+'
 * 00000001C0005A57: movzx   r9d, bx
 * 00000001C0005A5B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0005A61: nop
 * 00000001C0005A62: jmp     loc_1C0002D16
 */
