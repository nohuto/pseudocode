/*
 * XREFs of WPP_RECORDER_SF_qdd @ 0x1C000A94C
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C000AA40 (HIDSM_CheckingIfNeedToBeArmedForWake.c)
 *     HidNotifyPresence @ 0x1C00126F0 (HidNotifyPresence.c)
 *     HidpFdoNotifyInputSuppression @ 0x1C001AC00 (HidpFdoNotifyInputSuppression.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C002B008 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetIoctlSupportabilities @ 0x1C002CBE0 (HidpGetIoctlSupportabilities.c)
 *     GetHIDRawReportDescriptor @ 0x1C002E3B4 (GetHIDRawReportDescriptor.c)
 *     AllocCollectionResources @ 0x1C002E700 (AllocCollectionResources.c)
 *     HidpSetProperties @ 0x1C002ED50 (HidpSetProperties.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00336F8 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdd @ 0x1C000A94C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A94C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A94C: mov     [rsp+arg_0], rbx
 * 00000001C000A951: mov     [rsp+arg_8], rbp
 * 00000001C000A956: mov     [rsp+arg_10], rsi
 * 00000001C000A95B: push    rdi
 * 00000001C000A95C: push    r14
 * 00000001C000A95E: push    r15
 * 00000001C000A960: sub     rsp, 60h
 * 00000001C000A964: mov     r14d, r8d
 * 00000001C000A967: mov     sil, dl
 * 00000001C000A96A: mov     edi, r8d
 * 00000001C000A96D: movzx   ebp, r9w
 * 00000001C000A971: shr     rdi, 10h
 * 00000001C000A975: mov     r15, rcx
 * 00000001C000A978: lea     ebx, [r14-1]
 * 00000001C000A97C: mov     r10d, ebx
 * 00000001C000A97F: and     ebx, 1Fh
 * 00000001C000A982: shr     r10, 5
 * 00000001C000A986: lea     rax, [rdi+rdi*4]
 * 00000001C000A98A: and     r10d, 7FFh
 * 00000001C000A991: mov     edx, ebx
 * 00000001C000A993: mov     ebx, 4
 * 00000001C000A998: lea     r11, [r10+rax*4]
 * 00000001C000A99C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000A9A3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000A9A8: bt      eax, edx
 * 00000001C000A9AB: jb      loc_1C001156A
 * 00000001C000A9B1: and     [rsp+78h+var_20], 0
 * 00000001C000A9B7: lea     rax, [rsp+78h+arg_38]
 * 00000001C000A9BF: mov     r9, [rsp+78h+arg_20]
 * 00000001C000A9C7: mov     r8d, r14d
 * 00000001C000A9CA: mov     [rsp+78h+var_28], rbx
 * 00000001C000A9CF: mov     rcx, r15
 * 00000001C000A9D2: mov     [rsp+78h+var_30], rax
 * 00000001C000A9D7: lea     rax, [rsp+78h+arg_30]
 * 00000001C000A9DF: mov     [rsp+78h+var_38], rbx
 * 00000001C000A9E4: mov     [rsp+78h+var_40], rax
 * 00000001C000A9E9: lea     rax, [rsp+78h+arg_28]
 * 00000001C000A9F1: mov     [rsp+78h+var_48], 8
 * 00000001C000A9FA: mov     [rsp+78h+var_50], rax
 * 00000001C000A9FF: movzx   edx, sil
 * 00000001C000AA03: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000AA08: call    cs:__imp_WppAutoLogTrace
 * 00000001C000AA0F: nop     dword ptr [rax+rax+00h]
 * 00000001C000AA14: lea     r11, [rsp+78h+var_18]
 * 00000001C000AA19: mov     rbx, [r11+20h]
 * 00000001C000AA1D: mov     rbp, [r11+28h]
 * 00000001C000AA21: mov     rsi, [r11+30h]
 * 00000001C000AA25: mov     rsp, r11
 * 00000001C000AA28: pop     r15
 * 00000001C000AA2A: pop     r14
 * 00000001C000AA2C: pop     rdi
 * 00000001C000AA2D: retn
 * 00000001C001156A: lea     rcx, [rdi+rdi*4]
 * 00000001C001156E: add     rcx, rcx
 * 00000001C0011571: cmp     [r10+rcx*8+29h], sil
 * 00000001C0011576: jb      loc_1C000A9B1
 * 00000001C001157C: and     [rsp+78h+var_28], 0
 * 00000001C0011582: lea     rdx, [rsp+78h+arg_38]
 * 00000001C001158A: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0011591: mov     r8, [rsp+78h+arg_20]
 * 00000001C0011599: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001159E: mov     [rsp+78h+var_30], rbx
 * 00000001C00115A3: mov     [rsp+78h+var_38], rdx
 * 00000001C00115A8: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00115B0: mov     [rsp+78h+var_40], rbx
 * 00000001C00115B5: mov     [rsp+78h+var_48], rdx
 * 00000001C00115BA: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00115C2: mov     [rsp+78h+var_50], 8
 * 00000001C00115CB: mov     [rsp+78h+var_58], rdx
 * 00000001C00115D0: mov     edx, 2Bh ; '+'
 * 00000001C00115D5: movzx   r9d, bp
 * 00000001C00115D9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00115DF: nop
 * 00000001C00115E0: jmp     loc_1C000A9B1
 */
