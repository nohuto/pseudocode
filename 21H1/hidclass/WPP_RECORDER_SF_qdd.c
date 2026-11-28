/*
 * XREFs of WPP_RECORDER_SF_qdd @ 0x1C0014E50
 * Callers:
 *     HidpFdoNotifySystemInputSuppression @ 0x1C001156C (HidpFdoNotifySystemInputSuppression.c)
 *     HidNotifyPresence @ 0x1C00146E0 (HidNotifyPresence.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C001C86C (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C002D13C (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0030DA0 (HidpGetIoctlSupportabilities.c)
 *     HidpSetProperties @ 0x1C00318E0 (HidpSetProperties.c)
 *     AllocCollectionResources @ 0x1C0032150 (AllocCollectionResources.c)
 *     GetHIDRawReportDescriptor @ 0x1C0032E8C (GetHIDRawReportDescriptor.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00362FC (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdd @ 0x1C0014E50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014E50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014E50: mov     [rsp+arg_0], rbx
 * 00000001C0014E55: mov     [rsp+arg_8], rbp
 * 00000001C0014E5A: mov     [rsp+arg_10], rsi
 * 00000001C0014E5F: push    rdi
 * 00000001C0014E60: push    r14
 * 00000001C0014E62: push    r15
 * 00000001C0014E64: sub     rsp, 60h
 * 00000001C0014E68: mov     r14d, r8d
 * 00000001C0014E6B: mov     r15, rcx
 * 00000001C0014E6E: mov     edi, r8d
 * 00000001C0014E71: shr     rdi, 10h
 * 00000001C0014E75: movzx   esi, dl
 * 00000001C0014E78: lea     ebx, [r14-1]
 * 00000001C0014E7C: movzx   ebp, r9w
 * 00000001C0014E80: mov     r10d, ebx
 * 00000001C0014E83: and     ebx, 1Fh
 * 00000001C0014E86: shr     r10, 5
 * 00000001C0014E8A: lea     rax, [rdi+rdi*4]
 * 00000001C0014E8E: and     r10d, 7FFh
 * 00000001C0014E95: mov     edx, ebx
 * 00000001C0014E97: mov     ebx, 4
 * 00000001C0014E9C: lea     r11, [r10+rax*4]
 * 00000001C0014EA0: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0014EA7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0014EAC: bt      eax, edx
 * 00000001C0014EAF: jnb     short loc_1C0014F1F
 * 00000001C0014EB1: lea     rcx, [rdi+rdi*4]
 * 00000001C0014EB5: add     rcx, rcx
 * 00000001C0014EB8: cmp     [r10+rcx*8+29h], sil
 * 00000001C0014EBD: jb      short loc_1C0014F1F
 * 00000001C0014EBF: and     [rsp+78h+var_28], 0
 * 00000001C0014EC5: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0014ECD: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0014ED4: mov     r9d, ebp
 * 00000001C0014ED7: mov     r8, [rsp+78h+arg_20]
 * 00000001C0014EDF: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0014EE4: mov     [rsp+78h+var_30], rbx
 * 00000001C0014EE9: mov     [rsp+78h+var_38], rdx
 * 00000001C0014EEE: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0014EF6: mov     [rsp+78h+var_40], rbx
 * 00000001C0014EFB: mov     [rsp+78h+var_48], rdx
 * 00000001C0014F00: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0014F08: mov     [rsp+78h+var_50], 8
 * 00000001C0014F11: mov     [rsp+78h+var_58], rdx
 * 00000001C0014F16: lea     edx, [rbx+27h]
 * 00000001C0014F19: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014F1F: and     [rsp+78h+var_20], 0
 * 00000001C0014F25: lea     rax, [rsp+78h+arg_38]
 * 00000001C0014F2D: mov     r9, [rsp+78h+arg_20]
 * 00000001C0014F35: mov     r8d, r14d
 * 00000001C0014F38: mov     [rsp+78h+var_28], rbx
 * 00000001C0014F3D: mov     edx, esi
 * 00000001C0014F3F: mov     [rsp+78h+var_30], rax
 * 00000001C0014F44: mov     rcx, r15
 * 00000001C0014F47: mov     [rsp+78h+var_38], rbx
 * 00000001C0014F4C: lea     rax, [rsp+78h+arg_30]
 * 00000001C0014F54: mov     [rsp+78h+var_40], rax
 * 00000001C0014F59: lea     rax, [rsp+78h+arg_28]
 * 00000001C0014F61: mov     [rsp+78h+var_48], 8
 * 00000001C0014F6A: mov     [rsp+78h+var_50], rax
 * 00000001C0014F6F: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0014F74: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014F7B: nop     dword ptr [rax+rax+00h]
 * 00000001C0014F80: lea     r11, [rsp+78h+var_18]
 * 00000001C0014F85: mov     rbx, [r11+20h]
 * 00000001C0014F89: mov     rbp, [r11+28h]
 * 00000001C0014F8D: mov     rsi, [r11+30h]
 * 00000001C0014F91: mov     rsp, r11
 * 00000001C0014F94: pop     r15
 * 00000001C0014F96: pop     r14
 * 00000001C0014F98: pop     rdi
 * 00000001C0014F99: retn
 */
