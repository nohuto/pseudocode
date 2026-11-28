/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C0016778
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C001546C (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x1C0016778
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016778
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016778: mov     r11, rsp
 * 00000001C001677B: mov     [r11+8], rbx
 * 00000001C001677F: push    rbp
 * 00000001C0016780: sub     rsp, 50h
 * 00000001C0016784: mov     rbx, rcx
 * 00000001C0016787: mov     ebp, 30h ; '0'
 * 00000001C001678C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016793: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001679A: jz      short loc_1C00167E6
 * 00000001C001679C: cmp     byte ptr [rcx+29h], 4
 * 00000001C00167A0: jb      short loc_1C00167E6
 * 00000001C00167A2: and     qword ptr [r11-18h], 0
 * 00000001C00167A7: lea     rdx, [r11+38h]
 * 00000001C00167AB: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00167B2: lea     r8, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C00167B9: mov     rcx, [rcx+18h]
 * 00000001C00167BD: mov     qword ptr [r11-20h], 1
 * 00000001C00167C5: mov     [r11-28h], rdx
 * 00000001C00167C9: lea     rdx, [r11+30h]
 * 00000001C00167CD: mov     qword ptr [r11-30h], 8
 * 00000001C00167D5: mov     [r11-38h], rdx
 * 00000001C00167D9: lea     edx, [rbp-5]
 * 00000001C00167DC: movzx   r9d, bp
 * 00000001C00167E0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00167E6: and     [rsp+58h+var_10], 0
 * 00000001C00167EC: lea     rax, [rsp+58h+arg_30]
 * 00000001C00167F4: mov     [rsp+58h+var_18], 1
 * 00000001C00167FD: lea     r9, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C0016804: mov     [rsp+58h+var_20], rax
 * 00000001C0016809: mov     edx, 4
 * 00000001C001680E: lea     rax, [rsp+58h+arg_28]
 * 00000001C0016816: mov     [rsp+58h+var_28], 8
 * 00000001C001681F: mov     [rsp+58h+var_30], rax
 * 00000001C0016824: mov     rcx, rbx
 * 00000001C0016827: mov     [rsp+58h+var_38], bp
 * 00000001C001682C: lea     r8d, [rdx+5]
 * 00000001C0016830: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016836: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001683B: add     rsp, 50h
 * 00000001C001683F: pop     rbp
 * 00000001C0016840: retn
 */
