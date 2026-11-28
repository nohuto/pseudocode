/*
 * XREFs of WPP_RECORDER_SF_qdqd @ 0x1C000E4F0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BD0 (HidpIrpMajorClose.c)
 *     HidpPdoPower @ 0x1C0004640 (HidpPdoPower.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 *     HidpWriteReport @ 0x1C0009C60 (HidpWriteReport.c)
 *     HidpRestrictAccess @ 0x1C000DDA0 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C0013F70 (HidpRemoteWakeComplete.c)
 *     HidpGetSetReport @ 0x1C0018440 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C001CFC4 (HidpPdoRequestDIrp.c)
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 *     HidpQueryIdForClientPdo @ 0x1C002E0C0 (HidpQueryIdForClientPdo.c)
 *     HidpRegisterDeviceInterface @ 0x1C0031BB0 (HidpRegisterDeviceInterface.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00345D4 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0034EFC (HidpGetRemoteWakeEnableState.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00362FC (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqd @ 0x1C000E4F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E4F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E4F0: mov     [rsp+arg_0], rbx
 * 00000001C000E4F5: mov     [rsp+arg_8], rbp
 * 00000001C000E4FA: mov     [rsp+arg_10], rsi
 * 00000001C000E4FF: mov     [rsp+arg_18], rdi
 * 00000001C000E504: push    r15
 * 00000001C000E506: sub     rsp, 70h
 * 00000001C000E50A: mov     ebx, r8d
 * 00000001C000E50D: mov     r15, rcx
 * 00000001C000E510: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E517: mov     edi, r8d
 * 00000001C000E51A: shr     rdi, 10h
 * 00000001C000E51E: lea     r11d, [rbx-1]
 * 00000001C000E522: movzx   ebp, r9w
 * 00000001C000E526: mov     r8d, r11d
 * 00000001C000E529: movzx   esi, dl
 * 00000001C000E52C: shr     r8, 5
 * 00000001C000E530: and     r11d, 1Fh
 * 00000001C000E534: and     r8d, 7FFh
 * 00000001C000E53B: lea     rax, [rdi+rdi*4]
 * 00000001C000E53F: lea     r10, [r8+rax*4]
 * 00000001C000E543: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000E548: bt      eax, r11d
 * 00000001C000E54C: jb      loc_1C0013C2A
 * 00000001C000E552: mov     r9, [rsp+78h+arg_20]
 * 00000001C000E55A: lea     rax, [rsp+78h+arg_40]
 * 00000001C000E562: mov     [rsp+78h+var_10], 0
 * 00000001C000E56B: mov     r8d, ebx
 * 00000001C000E56E: mov     [rsp+78h+var_18], 4
 * 00000001C000E577: mov     edx, esi
 * 00000001C000E579: mov     [rsp+78h+var_20], rax
 * 00000001C000E57E: mov     rcx, r15
 * 00000001C000E581: mov     [rsp+78h+var_28], 8
 * 00000001C000E58A: lea     rax, [rsp+78h+arg_38]
 * 00000001C000E592: mov     [rsp+78h+var_30], rax
 * 00000001C000E597: lea     rax, [rsp+78h+arg_30]
 * 00000001C000E59F: mov     [rsp+78h+var_38], 4
 * 00000001C000E5A8: mov     [rsp+78h+var_40], rax
 * 00000001C000E5AD: lea     rax, [rsp+78h+arg_28]
 * 00000001C000E5B5: mov     [rsp+78h+var_48], 8
 * 00000001C000E5BE: mov     [rsp+78h+var_50], rax
 * 00000001C000E5C3: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000E5C8: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E5CF: nop     dword ptr [rax+rax+00h]
 * 00000001C000E5D4: lea     r11, [rsp+78h+var_8]
 * 00000001C000E5D9: mov     rbx, [r11+10h]
 * 00000001C000E5DD: mov     rbp, [r11+18h]
 * 00000001C000E5E1: mov     rsi, [r11+20h]
 * 00000001C000E5E5: mov     rdi, [r11+28h]
 * 00000001C000E5E9: mov     rsp, r11
 * 00000001C000E5EC: pop     r15
 * 00000001C000E5EE: retn
 * 00000001C0013C2A: lea     rax, [rdi+rdi*4]
 * 00000001C0013C2E: shl     rax, 4
 * 00000001C0013C32: add     rcx, rax
 * 00000001C0013C35: cmp     [rcx+29h], sil
 * 00000001C0013C39: jb      loc_1C000E552
 * 00000001C0013C3F: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013C46: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0013C4E: mov     r8, [rsp+78h+arg_20]
 * 00000001C0013C56: mov     r9d, ebp
 * 00000001C0013C59: mov     rcx, [rcx+18h]
 * 00000001C0013C5D: mov     [rsp+78h+var_18], 0
 * 00000001C0013C66: mov     [rsp+78h+var_20], 4
 * 00000001C0013C6F: mov     [rsp+78h+var_28], rdx
 * 00000001C0013C74: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0013C7C: mov     [rsp+78h+var_30], 8
 * 00000001C0013C85: mov     [rsp+78h+var_38], rdx
 * 00000001C0013C8A: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0013C92: mov     [rsp+78h+var_40], 4
 * 00000001C0013C9B: mov     [rsp+78h+var_48], rdx
 * 00000001C0013CA0: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0013CA8: mov     [rsp+78h+var_50], 8
 * 00000001C0013CB1: mov     [rsp+78h+var_58], rdx
 * 00000001C0013CB6: mov     edx, 2Bh ; '+'
 * 00000001C0013CBB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013CC1: nop
 * 00000001C0013CC2: jmp     loc_1C000E552
 */
