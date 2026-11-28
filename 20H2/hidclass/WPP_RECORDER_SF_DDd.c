/*
 * XREFs of WPP_RECORDER_SF_DDd @ 0x1C0016F68
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0037C60 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DDd @ 0x1C0016F68
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016F68
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016F68: mov     r11, rsp
 * 00000001C0016F6B: mov     [r11+8], rbx
 * 00000001C0016F6F: mov     [r11+10h], rbp
 * 00000001C0016F73: push    rdi
 * 00000001C0016F74: sub     rsp, 70h
 * 00000001C0016F78: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016F7F: mov     ebp, 0Ah
 * 00000001C0016F84: mov     rbx, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0016F8B: mov     [rsp+78h+var_18], 0C0000059h
 * 00000001C0016F93: mov     [rsp+78h+var_10], 1
 * 00000001C0016F9B: mov     eax, [rcx+2Ch]
 * 00000001C0016F9E: lea     edi, [rbp-6]
 * 00000001C0016FA1: test    al, 1
 * 00000001C0016FA3: jz      short loc_1C0016FF3
 * 00000001C0016FA5: cmp     byte ptr [rcx+29h], 2
 * 00000001C0016FA9: jb      short loc_1C0016FF3
 * 00000001C0016FAB: and     qword ptr [r11-28h], 0
 * 00000001C0016FB0: lea     rdx, [r11-18h]
 * 00000001C0016FB4: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0016FBB: lea     r8, WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids
 * 00000001C0016FC2: mov     rcx, [rcx+18h]
 * 00000001C0016FC6: mov     [r11-30h], rdi
 * 00000001C0016FCA: mov     [r11-38h], rdx
 * 00000001C0016FCE: lea     rdx, [r11+38h]
 * 00000001C0016FD2: mov     [r11-40h], rdi
 * 00000001C0016FD6: mov     [r11-48h], rdx
 * 00000001C0016FDA: lea     rdx, [r11-10h]
 * 00000001C0016FDE: mov     [r11-50h], rdi
 * 00000001C0016FE2: mov     [r11-58h], rdx
 * 00000001C0016FE6: lea     edx, [rbp+21h]
 * 00000001C0016FE9: movzx   r9d, bp
 * 00000001C0016FED: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016FF3: and     [rsp+78h+var_20], 0
 * 00000001C0016FF9: lea     rax, [rsp+78h+var_18]
 * 00000001C0016FFE: mov     [rsp+78h+var_28], rdi
 * 00000001C0017003: lea     r9, WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids
 * 00000001C001700A: mov     [rsp+78h+var_30], rax
 * 00000001C001700F: mov     edx, 2
 * 00000001C0017014: mov     [rsp+78h+var_38], rdi
 * 00000001C0017019: lea     rax, [rsp+78h+arg_30]
 * 00000001C0017021: mov     [rsp+78h+var_40], rax
 * 00000001C0017026: mov     rcx, rbx
 * 00000001C0017029: lea     rax, [rsp+78h+var_10]
 * 00000001C001702E: mov     [rsp+78h+var_48], rdi
 * 00000001C0017033: mov     [rsp+78h+var_50], rax
 * 00000001C0017038: lea     r8d, [rdx-1]
 * 00000001C001703C: mov     [rsp+78h+var_58], bp
 * 00000001C0017041: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017048: nop     dword ptr [rax+rax+00h]
 * 00000001C001704D: lea     r11, [rsp+78h+var_8]
 * 00000001C0017052: mov     rbx, [r11+10h]
 * 00000001C0017056: mov     rbp, [r11+18h]
 * 00000001C001705A: mov     rsp, r11
 * 00000001C001705D: pop     rdi
 * 00000001C001705E: retn
 */
