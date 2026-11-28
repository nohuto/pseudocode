/*
 * XREFs of WPP_RECORDER_SF_qdqd @ 0x1C000AF00
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpPdoPower @ 0x1C0007B00 (HidpPdoPower.c)
 *     HidpPdoRequestDIrp @ 0x1C000A2C0 (HidpPdoRequestDIrp.c)
 *     HidpRestrictAccess @ 0x1C000AC90 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C0011FF0 (HidpRemoteWakeComplete.c)
 *     HidpGetSetReport @ 0x1C0016054 (HidpGetSetReport.c)
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 *     HidpQueryIdForClientPdo @ 0x1C002B640 (HidpQueryIdForClientPdo.c)
 *     HidpRegisterDeviceInterface @ 0x1C002EF90 (HidpRegisterDeviceInterface.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0031C80 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C00325BC (HidpGetRemoteWakeEnableState.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00336F8 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqd @ 0x1C000AF00
 * Reason: Hex-Rays returned no pseudocode for 0x1C000AF00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000AF00: mov     [rsp+arg_0], rbx
 * 00000001C000AF05: mov     [rsp+arg_8], rbp
 * 00000001C000AF0A: mov     [rsp+arg_10], rsi
 * 00000001C000AF0F: mov     [rsp+arg_18], rdi
 * 00000001C000AF14: push    r15
 * 00000001C000AF16: sub     rsp, 70h
 * 00000001C000AF1A: mov     ebx, r8d
 * 00000001C000AF1D: mov     r15, rcx
 * 00000001C000AF20: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000AF27: movzx   ebp, r9w
 * 00000001C000AF2B: mov     edi, r8d
 * 00000001C000AF2E: movzx   esi, dl
 * 00000001C000AF31: shr     rdi, 10h
 * 00000001C000AF35: lea     r11d, [rbx-1]
 * 00000001C000AF39: mov     r8d, r11d
 * 00000001C000AF3C: and     r11d, 1Fh
 * 00000001C000AF40: shr     r8, 5
 * 00000001C000AF44: and     r8d, 7FFh
 * 00000001C000AF4B: lea     rax, [rdi+rdi*4]
 * 00000001C000AF4F: lea     r10, [r8+rax*4]
 * 00000001C000AF53: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000AF58: bt      eax, r11d
 * 00000001C000AF5C: jb      loc_1C0011B72
 * 00000001C000AF62: mov     r9, [rsp+78h+arg_20]
 * 00000001C000AF6A: lea     rax, [rsp+78h+arg_40]
 * 00000001C000AF72: mov     [rsp+78h+var_10], 0
 * 00000001C000AF7B: mov     r8d, ebx
 * 00000001C000AF7E: mov     [rsp+78h+var_18], 4
 * 00000001C000AF87: mov     rcx, r15
 * 00000001C000AF8A: mov     [rsp+78h+var_20], rax
 * 00000001C000AF8F: lea     rax, [rsp+78h+arg_38]
 * 00000001C000AF97: mov     [rsp+78h+var_28], 8
 * 00000001C000AFA0: mov     [rsp+78h+var_30], rax
 * 00000001C000AFA5: lea     rax, [rsp+78h+arg_30]
 * 00000001C000AFAD: mov     [rsp+78h+var_38], 4
 * 00000001C000AFB6: mov     [rsp+78h+var_40], rax
 * 00000001C000AFBB: lea     rax, [rsp+78h+arg_28]
 * 00000001C000AFC3: mov     [rsp+78h+var_48], 8
 * 00000001C000AFCC: mov     [rsp+78h+var_50], rax
 * 00000001C000AFD1: movzx   edx, sil
 * 00000001C000AFD5: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000AFDA: call    cs:__imp_WppAutoLogTrace
 * 00000001C000AFE1: nop     dword ptr [rax+rax+00h]
 * 00000001C000AFE6: lea     r11, [rsp+78h+var_8]
 * 00000001C000AFEB: mov     rbx, [r11+10h]
 * 00000001C000AFEF: mov     rbp, [r11+18h]
 * 00000001C000AFF3: mov     rsi, [r11+20h]
 * 00000001C000AFF7: mov     rdi, [r11+28h]
 * 00000001C000AFFB: mov     rsp, r11
 * 00000001C000AFFE: pop     r15
 * 00000001C000B000: retn
 * 00000001C0011B72: lea     rax, [rdi+rdi*4]
 * 00000001C0011B76: shl     rax, 4
 * 00000001C0011B7A: add     rcx, rax
 * 00000001C0011B7D: cmp     [rcx+29h], sil
 * 00000001C0011B81: jb      loc_1C000AF62
 * 00000001C0011B87: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0011B8E: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0011B96: mov     r8, [rsp+78h+arg_20]
 * 00000001C0011B9E: mov     rcx, [rcx+18h]
 * 00000001C0011BA2: mov     [rsp+78h+var_18], 0
 * 00000001C0011BAB: mov     [rsp+78h+var_20], 4
 * 00000001C0011BB4: mov     [rsp+78h+var_28], rdx
 * 00000001C0011BB9: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0011BC1: mov     [rsp+78h+var_30], 8
 * 00000001C0011BCA: mov     [rsp+78h+var_38], rdx
 * 00000001C0011BCF: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0011BD7: mov     [rsp+78h+var_40], 4
 * 00000001C0011BE0: mov     [rsp+78h+var_48], rdx
 * 00000001C0011BE5: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0011BED: mov     [rsp+78h+var_50], 8
 * 00000001C0011BF6: mov     [rsp+78h+var_58], rdx
 * 00000001C0011BFB: mov     edx, 2Bh ; '+'
 * 00000001C0011C00: movzx   r9d, bp
 * 00000001C0011C04: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011C0A: nop
 * 00000001C0011C0B: jmp     loc_1C000AF62
 */
