/*
 * XREFs of WPP_RECORDER_SF_qdd @ 0x1C0006DD8
 * Callers:
 *     HidNotifyPresence @ 0x1C0006480 (HidNotifyPresence.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C0013974 (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0026464 (HidpGetIoctlSupportabilities.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D24 (GetHIDRawReportDescriptor.c)
 *     AllocCollectionResources @ 0x1C00294BC (AllocCollectionResources.c)
 *     HidpSetProperties @ 0x1C002AED0 (HidpSetProperties.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002B6E0 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdd @ 0x1C0006DD8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006DD8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006DD8: mov     [rsp+arg_0], rbx
 * 00000001C0006DDD: mov     [rsp+arg_8], rbp
 * 00000001C0006DE2: mov     [rsp+arg_10], rsi
 * 00000001C0006DE7: push    rdi
 * 00000001C0006DE8: push    r14
 * 00000001C0006DEA: push    r15
 * 00000001C0006DEC: sub     rsp, 60h
 * 00000001C0006DF0: mov     r14d, r8d
 * 00000001C0006DF3: mov     sil, dl
 * 00000001C0006DF6: mov     edi, r8d
 * 00000001C0006DF9: movzx   ebp, r9w
 * 00000001C0006DFD: shr     rdi, 10h
 * 00000001C0006E01: mov     r15, rcx
 * 00000001C0006E04: lea     ebx, [r14-1]
 * 00000001C0006E08: mov     r10d, ebx
 * 00000001C0006E0B: and     ebx, 1Fh
 * 00000001C0006E0E: shr     r10, 5
 * 00000001C0006E12: lea     rax, [rdi+rdi*4]
 * 00000001C0006E16: and     r10d, 7FFh
 * 00000001C0006E1D: mov     edx, ebx
 * 00000001C0006E1F: mov     ebx, 4
 * 00000001C0006E24: lea     r11, [r10+rax*4]
 * 00000001C0006E28: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006E2F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0006E34: bt      eax, edx
 * 00000001C0006E37: jnb     short loc_1C0006EA8
 * 00000001C0006E39: lea     rcx, [rdi+rdi*4]
 * 00000001C0006E3D: add     rcx, rcx
 * 00000001C0006E40: cmp     [r10+rcx*8+29h], sil
 * 00000001C0006E45: jb      short loc_1C0006EA8
 * 00000001C0006E47: and     [rsp+78h+var_28], 0
 * 00000001C0006E4D: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0006E55: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0006E5C: mov     r8, [rsp+78h+arg_20]
 * 00000001C0006E64: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0006E69: mov     [rsp+78h+var_30], rbx
 * 00000001C0006E6E: mov     [rsp+78h+var_38], rdx
 * 00000001C0006E73: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0006E7B: mov     [rsp+78h+var_40], rbx
 * 00000001C0006E80: mov     [rsp+78h+var_48], rdx
 * 00000001C0006E85: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0006E8D: mov     [rsp+78h+var_50], 8
 * 00000001C0006E96: mov     [rsp+78h+var_58], rdx
 * 00000001C0006E9B: lea     edx, [rbx+27h]
 * 00000001C0006E9E: movzx   r9d, r9w
 * 00000001C0006EA2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0006EA8: and     [rsp+78h+var_20], 0
 * 00000001C0006EAE: lea     rax, [rsp+78h+arg_38]
 * 00000001C0006EB6: mov     r9, [rsp+78h+arg_20]
 * 00000001C0006EBE: mov     r8d, r14d
 * 00000001C0006EC1: mov     [rsp+78h+var_28], rbx
 * 00000001C0006EC6: mov     rcx, r15
 * 00000001C0006EC9: mov     [rsp+78h+var_30], rax
 * 00000001C0006ECE: lea     rax, [rsp+78h+arg_30]
 * 00000001C0006ED6: mov     [rsp+78h+var_38], rbx
 * 00000001C0006EDB: mov     [rsp+78h+var_40], rax
 * 00000001C0006EE0: lea     rax, [rsp+78h+arg_28]
 * 00000001C0006EE8: mov     [rsp+78h+var_48], 8
 * 00000001C0006EF1: mov     [rsp+78h+var_50], rax
 * 00000001C0006EF6: movzx   edx, sil
 * 00000001C0006EFA: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0006EFF: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006F05: lea     r11, [rsp+78h+var_18]
 * 00000001C0006F0A: mov     rbx, [r11+20h]
 * 00000001C0006F0E: mov     rbp, [r11+28h]
 * 00000001C0006F12: mov     rsi, [r11+30h]
 * 00000001C0006F16: mov     rsp, r11
 * 00000001C0006F19: pop     r15
 * 00000001C0006F1B: pop     r14
 * 00000001C0006F1D: pop     rdi
 * 00000001C0006F1E: retn
 */
