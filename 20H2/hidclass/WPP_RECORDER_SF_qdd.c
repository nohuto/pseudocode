/*
 * XREFs of WPP_RECORDER_SF_qdd @ 0x1C0017168
 * Callers:
 *     HidpFdoNotifySystemInputSuppression @ 0x1C00128D8 (HidpFdoNotifySystemInputSuppression.c)
 *     HidNotifyPresence @ 0x1C0016960 (HidNotifyPresence.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C001EEFC (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C00314E4 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetIoctlSupportabilities @ 0x1C00352D0 (HidpGetIoctlSupportabilities.c)
 *     HidpSetProperties @ 0x1C0035E10 (HidpSetProperties.c)
 *     AllocCollectionResources @ 0x1C0036680 (AllocCollectionResources.c)
 *     GetHIDRawReportDescriptor @ 0x1C00373BC (GetHIDRawReportDescriptor.c)
 *     HidpUnregisterDeviceInterface @ 0x1C003A83C (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdd @ 0x1C0017168
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017168
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017168: mov     [rsp+arg_0], rbx
 * 00000001C001716D: mov     [rsp+arg_8], rbp
 * 00000001C0017172: mov     [rsp+arg_10], rsi
 * 00000001C0017177: push    rdi
 * 00000001C0017178: push    r14
 * 00000001C001717A: push    r15
 * 00000001C001717C: sub     rsp, 60h
 * 00000001C0017180: mov     r14d, r8d
 * 00000001C0017183: mov     r15, rcx
 * 00000001C0017186: mov     edi, r8d
 * 00000001C0017189: shr     rdi, 10h
 * 00000001C001718D: movzx   esi, dl
 * 00000001C0017190: lea     ebx, [r14-1]
 * 00000001C0017194: movzx   ebp, r9w
 * 00000001C0017198: mov     r10d, ebx
 * 00000001C001719B: and     ebx, 1Fh
 * 00000001C001719E: shr     r10, 5
 * 00000001C00171A2: lea     rax, [rdi+rdi*4]
 * 00000001C00171A6: and     r10d, 7FFh
 * 00000001C00171AD: mov     edx, ebx
 * 00000001C00171AF: mov     ebx, 4
 * 00000001C00171B4: lea     r11, [r10+rax*4]
 * 00000001C00171B8: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00171BF: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00171C4: bt      eax, edx
 * 00000001C00171C7: jnb     short loc_1C0017237
 * 00000001C00171C9: lea     rcx, [rdi+rdi*4]
 * 00000001C00171CD: add     rcx, rcx
 * 00000001C00171D0: cmp     [r10+rcx*8+29h], sil
 * 00000001C00171D5: jb      short loc_1C0017237
 * 00000001C00171D7: and     [rsp+78h+var_28], 0
 * 00000001C00171DD: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00171E5: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00171EC: mov     r9d, ebp
 * 00000001C00171EF: mov     r8, [rsp+78h+arg_20]
 * 00000001C00171F7: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00171FC: mov     [rsp+78h+var_30], rbx
 * 00000001C0017201: mov     [rsp+78h+var_38], rdx
 * 00000001C0017206: lea     rdx, [rsp+78h+arg_30]
 * 00000001C001720E: mov     [rsp+78h+var_40], rbx
 * 00000001C0017213: mov     [rsp+78h+var_48], rdx
 * 00000001C0017218: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0017220: mov     [rsp+78h+var_50], 8
 * 00000001C0017229: mov     [rsp+78h+var_58], rdx
 * 00000001C001722E: lea     edx, [rbx+27h]
 * 00000001C0017231: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017237: and     [rsp+78h+var_20], 0
 * 00000001C001723D: lea     rax, [rsp+78h+arg_38]
 * 00000001C0017245: mov     r9, [rsp+78h+arg_20]
 * 00000001C001724D: mov     r8d, r14d
 * 00000001C0017250: mov     [rsp+78h+var_28], rbx
 * 00000001C0017255: mov     edx, esi
 * 00000001C0017257: mov     [rsp+78h+var_30], rax
 * 00000001C001725C: mov     rcx, r15
 * 00000001C001725F: mov     [rsp+78h+var_38], rbx
 * 00000001C0017264: lea     rax, [rsp+78h+arg_30]
 * 00000001C001726C: mov     [rsp+78h+var_40], rax
 * 00000001C0017271: lea     rax, [rsp+78h+arg_28]
 * 00000001C0017279: mov     [rsp+78h+var_48], 8
 * 00000001C0017282: mov     [rsp+78h+var_50], rax
 * 00000001C0017287: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C001728C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017293: nop     dword ptr [rax+rax+00h]
 * 00000001C0017298: lea     r11, [rsp+78h+var_18]
 * 00000001C001729D: mov     rbx, [r11+20h]
 * 00000001C00172A1: mov     rbp, [r11+28h]
 * 00000001C00172A5: mov     rsi, [r11+30h]
 * 00000001C00172A9: mov     rsp, r11
 * 00000001C00172AC: pop     r15
 * 00000001C00172AE: pop     r14
 * 00000001C00172B0: pop     rdi
 * 00000001C00172B1: retn
 */
