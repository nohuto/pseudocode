/*
 * XREFs of WPP_RECORDER_SF_qdqd @ 0x1C000E940
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 *     HidpWriteReport @ 0x1C000A0B0 (HidpWriteReport.c)
 *     HidpRestrictAccess @ 0x1C000E1F0 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C00161F0 (HidpRemoteWakeComplete.c)
 *     HidpGetSetReport @ 0x1C001A868 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C001F654 (HidpPdoRequestDIrp.c)
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 *     HidpQueryIdForClientPdo @ 0x1C00325F0 (HidpQueryIdForClientPdo.c)
 *     HidpRegisterDeviceInterface @ 0x1C00360E0 (HidpRegisterDeviceInterface.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0038B20 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C003943C (HidpGetRemoteWakeEnableState.c)
 *     HidpUnregisterDeviceInterface @ 0x1C003A83C (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqd @ 0x1C000E940
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E940
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E940: mov     [rsp+arg_0], rbx
 * 00000001C000E945: mov     [rsp+arg_8], rbp
 * 00000001C000E94A: mov     [rsp+arg_10], rsi
 * 00000001C000E94F: mov     [rsp+arg_18], rdi
 * 00000001C000E954: push    r15
 * 00000001C000E956: sub     rsp, 70h
 * 00000001C000E95A: mov     ebx, r8d
 * 00000001C000E95D: mov     r15, rcx
 * 00000001C000E960: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E967: mov     edi, r8d
 * 00000001C000E96A: shr     rdi, 10h
 * 00000001C000E96E: lea     r11d, [rbx-1]
 * 00000001C000E972: movzx   ebp, r9w
 * 00000001C000E976: mov     r8d, r11d
 * 00000001C000E979: movzx   esi, dl
 * 00000001C000E97C: shr     r8, 5
 * 00000001C000E980: and     r11d, 1Fh
 * 00000001C000E984: and     r8d, 7FFh
 * 00000001C000E98B: lea     rax, [rdi+rdi*4]
 * 00000001C000E98F: lea     r10, [r8+rax*4]
 * 00000001C000E993: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000E998: bt      eax, r11d
 * 00000001C000E99C: jb      loc_1C0015EA8
 * 00000001C000E9A2: mov     r9, [rsp+78h+arg_20]
 * 00000001C000E9AA: lea     rax, [rsp+78h+arg_40]
 * 00000001C000E9B2: mov     [rsp+78h+var_10], 0
 * 00000001C000E9BB: mov     r8d, ebx
 * 00000001C000E9BE: mov     [rsp+78h+var_18], 4
 * 00000001C000E9C7: mov     edx, esi
 * 00000001C000E9C9: mov     [rsp+78h+var_20], rax
 * 00000001C000E9CE: mov     rcx, r15
 * 00000001C000E9D1: mov     [rsp+78h+var_28], 8
 * 00000001C000E9DA: lea     rax, [rsp+78h+arg_38]
 * 00000001C000E9E2: mov     [rsp+78h+var_30], rax
 * 00000001C000E9E7: lea     rax, [rsp+78h+arg_30]
 * 00000001C000E9EF: mov     [rsp+78h+var_38], 4
 * 00000001C000E9F8: mov     [rsp+78h+var_40], rax
 * 00000001C000E9FD: lea     rax, [rsp+78h+arg_28]
 * 00000001C000EA05: mov     [rsp+78h+var_48], 8
 * 00000001C000EA0E: mov     [rsp+78h+var_50], rax
 * 00000001C000EA13: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000EA18: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EA1F: nop     dword ptr [rax+rax+00h]
 * 00000001C000EA24: lea     r11, [rsp+78h+var_8]
 * 00000001C000EA29: mov     rbx, [r11+10h]
 * 00000001C000EA2D: mov     rbp, [r11+18h]
 * 00000001C000EA31: mov     rsi, [r11+20h]
 * 00000001C000EA35: mov     rdi, [r11+28h]
 * 00000001C000EA39: mov     rsp, r11
 * 00000001C000EA3C: pop     r15
 * 00000001C000EA3E: retn
 * 00000001C0015EA8: lea     rax, [rdi+rdi*4]
 * 00000001C0015EAC: shl     rax, 4
 * 00000001C0015EB0: add     rcx, rax
 * 00000001C0015EB3: cmp     [rcx+29h], sil
 * 00000001C0015EB7: jb      loc_1C000E9A2
 * 00000001C0015EBD: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015EC4: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0015ECC: mov     r8, [rsp+78h+arg_20]
 * 00000001C0015ED4: mov     r9d, ebp
 * 00000001C0015ED7: mov     rcx, [rcx+18h]
 * 00000001C0015EDB: mov     [rsp+78h+var_18], 0
 * 00000001C0015EE4: mov     [rsp+78h+var_20], 4
 * 00000001C0015EED: mov     [rsp+78h+var_28], rdx
 * 00000001C0015EF2: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0015EFA: mov     [rsp+78h+var_30], 8
 * 00000001C0015F03: mov     [rsp+78h+var_38], rdx
 * 00000001C0015F08: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0015F10: mov     [rsp+78h+var_40], 4
 * 00000001C0015F19: mov     [rsp+78h+var_48], rdx
 * 00000001C0015F1E: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0015F26: mov     [rsp+78h+var_50], 8
 * 00000001C0015F2F: mov     [rsp+78h+var_58], rdx
 * 00000001C0015F34: mov     edx, 2Bh ; '+'
 * 00000001C0015F39: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015F3F: nop
 * 00000001C0015F40: jmp     loc_1C000E9A2
 */
