/*
 * XREFs of WPP_RECORDER_SF_qdqqdq @ 0x1C001CB10
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006E20 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdq @ 0x1C001CB10
 * Reason: Hex-Rays returned no pseudocode for 0x1C001CB10
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001CB10: mov     r11, rsp
 * 00000001C001CB13: mov     [r11+8], rbx
 * 00000001C001CB17: mov     [r11+10h], rsi
 * 00000001C001CB1B: mov     [r11+18h], rdi
 * 00000001C001CB1F: mov     [r11+20h], r14
 * 00000001C001CB23: push    rbp
 * 00000001C001CB24: lea     rbp, [r11-27h]
 * 00000001C001CB28: sub     rsp, 90h
 * 00000001C001CB2F: mov     edi, 8
 * 00000001C001CB34: mov     rbx, rcx
 * 00000001C001CB37: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001CB3E: lea     esi, [rdi-4]
 * 00000001C001CB41: test    dword ptr [rcx+2Ch], 200h
 * 00000001C001CB48: lea     r14d, [rdi+16h]
 * 00000001C001CB4C: jz      short loc_1C001CBC0
 * 00000001C001CB4E: cmp     byte ptr [rcx+29h], 3
 * 00000001C001CB52: jb      short loc_1C001CBC0
 * 00000001C001CB54: and     qword ptr [r11-18h], 0
 * 00000001C001CB59: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001CB5D: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001CB64: lea     r8, WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids
 * 00000001C001CB6B: mov     rcx, [rcx+18h]
 * 00000001C001CB6F: mov     [r11-20h], rdi
 * 00000001C001CB73: mov     [r11-28h], rdx
 * 00000001C001CB77: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001CB7B: mov     [r11-30h], rsi
 * 00000001C001CB7F: mov     [r11-38h], rdx
 * 00000001C001CB83: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001CB87: mov     [r11-40h], rdi
 * 00000001C001CB8B: mov     [r11-48h], rdx
 * 00000001C001CB8F: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001CB93: mov     [r11-50h], rdi
 * 00000001C001CB97: mov     [r11-58h], rdx
 * 00000001C001CB9B: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001CB9F: mov     [r11-60h], rsi
 * 00000001C001CBA3: mov     [r11-68h], rdx
 * 00000001C001CBA7: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001CBAB: mov     [r11-70h], rdi
 * 00000001C001CBAF: mov     [r11-78h], rdx
 * 00000001C001CBB3: lea     edx, [rdi+23h]
 * 00000001C001CBB6: movzx   r9d, r14w
 * 00000001C001CBBA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001CBC0: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001CBC9: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001CBCD: mov     [rsp+90h+var_10], rdi
 * 00000001C001CBD5: lea     r9, WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids
 * 00000001C001CBDC: mov     [rsp+90h+var_18], rax
 * 00000001C001CBE1: mov     edx, 3
 * 00000001C001CBE6: mov     [rsp+90h+var_20], rsi
 * 00000001C001CBEB: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001CBEF: mov     [rsp+90h+var_28], rax
 * 00000001C001CBF4: mov     rcx, rbx
 * 00000001C001CBF7: mov     [rsp+90h+var_30], rdi
 * 00000001C001CBFC: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001CC00: mov     [rsp+90h+var_38], rax
 * 00000001C001CC05: lea     r8d, [rdx+7]
 * 00000001C001CC09: mov     [rsp+90h+var_40], rdi
 * 00000001C001CC0E: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001CC12: mov     [rsp+90h+var_48], rax
 * 00000001C001CC17: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001CC1B: mov     [rsp+90h+var_50], rsi
 * 00000001C001CC20: mov     [rsp+90h+var_58], rax
 * 00000001C001CC25: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001CC29: mov     [rsp+90h+var_60], rdi
 * 00000001C001CC2E: mov     [rsp+90h+var_68], rax
 * 00000001C001CC33: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001CC39: call    cs:__imp_WppAutoLogTrace
 * 00000001C001CC40: nop     dword ptr [rax+rax+00h]
 * 00000001C001CC45: lea     r11, [rsp+90h+var_s0]
 * 00000001C001CC4D: mov     rbx, [r11+10h]
 * 00000001C001CC51: mov     rsi, [r11+18h]
 * 00000001C001CC55: mov     rdi, [r11+20h]
 * 00000001C001CC59: mov     r14, [r11+28h]
 * 00000001C001CC5D: mov     rsp, r11
 * 00000001C001CC60: pop     rbp
 * 00000001C001CC61: retn
 */
