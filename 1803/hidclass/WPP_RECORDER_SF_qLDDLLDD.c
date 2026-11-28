/*
 * XREFs of WPP_RECORDER_SF_qLDDLLDD @ 0x1C0016130
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLLDD @ 0x1C0016130
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016130
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016130: mov     r11, rsp
 * 00000001C0016133: mov     [r11+8], rbx
 * 00000001C0016137: mov     [r11+10h], rdi
 * 00000001C001613B: mov     [r11+18h], r14
 * 00000001C001613F: push    rbp
 * 00000001C0016140: lea     rbp, [r11-17h]
 * 00000001C0016144: sub     rsp, 0B0h
 * 00000001C001614B: mov     rbx, rcx
 * 00000001C001614E: mov     edi, 4
 * 00000001C0016153: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001615A: lea     r14d, [rdi+2Fh]
 * 00000001C001615E: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0016165: jz      loc_1C0016200
 * 00000001C001616B: cmp     [rcx+29h], dil
 * 00000001C001616F: jb      loc_1C0016200
 * 00000001C0016175: and     qword ptr [r11-18h], 0
 * 00000001C001617A: lea     rdx, [rbp+0Fh+arg_60]
 * 00000001C001617E: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0016185: lea     r8, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C001618C: mov     rcx, [rcx+18h]
 * 00000001C0016190: mov     [r11-20h], rdi
 * 00000001C0016194: mov     [r11-28h], rdx
 * 00000001C0016198: lea     rdx, [rbp+0Fh+arg_58]
 * 00000001C001619C: mov     [r11-30h], rdi
 * 00000001C00161A0: mov     [r11-38h], rdx
 * 00000001C00161A4: lea     rdx, [rbp+0Fh+arg_50]
 * 00000001C00161A8: mov     [r11-40h], rdi
 * 00000001C00161AC: mov     [r11-48h], rdx
 * 00000001C00161B0: lea     rdx, [rbp+0Fh+arg_48]
 * 00000001C00161B4: mov     [r11-50h], rdi
 * 00000001C00161B8: mov     [r11-58h], rdx
 * 00000001C00161BC: lea     rdx, [rbp+0Fh+arg_40]
 * 00000001C00161C0: mov     [r11-60h], rdi
 * 00000001C00161C4: mov     [r11-68h], rdx
 * 00000001C00161C8: lea     rdx, [rbp+0Fh+arg_38]
 * 00000001C00161CC: mov     [r11-70h], rdi
 * 00000001C00161D0: mov     [r11-78h], rdx
 * 00000001C00161D4: lea     rdx, [rbp+0Fh+arg_30]
 * 00000001C00161D8: mov     [r11-80h], rdi
 * 00000001C00161DC: mov     [rsp+0B0h+var_80], rdx
 * 00000001C00161E1: lea     rdx, [rbp+0Fh+arg_28]
 * 00000001C00161E5: mov     [rsp+0B0h+var_88], 8
 * 00000001C00161EE: mov     [rsp+0B0h+var_90], rdx
 * 00000001C00161F3: lea     edx, [rdi+27h]
 * 00000001C00161F6: movzx   r9d, r14w
 * 00000001C00161FA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016200: and     qword ptr [rsp+0B0h+var_8], 0
 * 00000001C0016209: lea     rax, [rbp+0Fh+arg_60]
 * 00000001C001620D: mov     [rsp+0B0h+var_10], rdi
 * 00000001C0016215: lea     r9, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C001621C: mov     [rsp+0B0h+var_18], rax
 * 00000001C0016224: mov     r8d, 9
 * 00000001C001622A: mov     [rsp+0B0h+var_20], rdi
 * 00000001C0016232: lea     rax, [rbp+0Fh+arg_58]
 * 00000001C0016236: mov     [rsp+0B0h+var_28], rax
 * 00000001C001623E: mov     edx, edi
 * 00000001C0016240: mov     [rsp+0B0h+var_30], rdi
 * 00000001C0016248: lea     rax, [rbp+0Fh+arg_50]
 * 00000001C001624C: mov     [rsp+0B0h+var_38], rax
 * 00000001C0016251: mov     rcx, rbx
 * 00000001C0016254: mov     [rsp+0B0h+var_40], rdi
 * 00000001C0016259: lea     rax, [rbp+0Fh+arg_48]
 * 00000001C001625D: mov     [rsp+0B0h+var_48], rax
 * 00000001C0016262: lea     rax, [rbp+0Fh+arg_40]
 * 00000001C0016266: mov     [rsp+0B0h+var_50], rdi
 * 00000001C001626B: mov     [rsp+0B0h+var_58], rax
 * 00000001C0016270: lea     rax, [rbp+0Fh+arg_38]
 * 00000001C0016274: mov     [rsp+0B0h+var_60], rdi
 * 00000001C0016279: mov     [rsp+0B0h+var_68], rax
 * 00000001C001627E: lea     rax, [rbp+0Fh+arg_30]
 * 00000001C0016282: mov     [rsp+0B0h+var_70], rdi
 * 00000001C0016287: mov     [rsp+0B0h+var_78], rax
 * 00000001C001628C: lea     rax, [rbp+0Fh+arg_28]
 * 00000001C0016290: mov     [rsp+0B0h+var_80], 8
 * 00000001C0016299: mov     [rsp+0B0h+var_88], rax
 * 00000001C001629E: mov     word ptr [rsp+0B0h+var_90], r14w
 * 00000001C00162A4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00162AA: lea     r11, [rsp+0B0h+var_s0]
 * 00000001C00162B2: mov     rbx, [r11+10h]
 * 00000001C00162B6: mov     rdi, [r11+18h]
 * 00000001C00162BA: mov     r14, [r11+20h]
 * 00000001C00162BE: mov     rsp, r11
 * 00000001C00162C1: pop     rbp
 * 00000001C00162C2: retn
 */
