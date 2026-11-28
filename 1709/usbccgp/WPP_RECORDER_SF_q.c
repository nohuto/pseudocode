/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00051A0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C0001730 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001820 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C0002500 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C0003FF0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0006820 (DispatchPdoIdleNotificationRequest.c)
 *     ParentIdleNotificationCallback @ 0x1C00069A0 (ParentIdleNotificationCallback.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0008BA0 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C00098C0 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000A22C (PretendToSubmitParentIdleIrp.c)
 *     ResumeIdleTimer @ 0x1C000AA70 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C0011CDC (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C00125A0 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0012D20 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0013448 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C00136A4 (SubmitParentIdleIrp.c)
 *     InstallExtPropDesc @ 0x1C0020820 (InstallExtPropDesc.c)
 *     InvokeDeviceClassCallback @ 0x1C00217D8 (InvokeDeviceClassCallback.c)
 *     GetDeviceText @ 0x1C0022510 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C00233A0 (USBC_AddDevice.c)
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C00276EC (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C0027E1C (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00051A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00051A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00051A0: mov     [rsp+arg_0], rbx
 * 00000001C00051A5: mov     [rsp+arg_8], rbp
 * 00000001C00051AA: mov     [rsp+arg_10], rsi
 * 00000001C00051AF: mov     [rsp+arg_18], rdi
 * 00000001C00051B4: push    r15
 * 00000001C00051B6: sub     rsp, 40h
 * 00000001C00051BA: mov     ebx, r8d
 * 00000001C00051BD: mov     r15, rcx
 * 00000001C00051C0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00051C7: movzx   ebp, r9w
 * 00000001C00051CB: mov     edi, r8d
 * 00000001C00051CE: movzx   esi, dl
 * 00000001C00051D1: shr     rdi, 10h
 * 00000001C00051D5: lea     r11d, [rbx-1]
 * 00000001C00051D9: mov     r8d, r11d
 * 00000001C00051DC: and     r11d, 1Fh
 * 00000001C00051E0: shr     r8, 5
 * 00000001C00051E4: and     r8d, 7FFh
 * 00000001C00051EB: lea     rax, [rdi+rdi*4]
 * 00000001C00051EF: lea     r10, [r8+rax*4]
 * 00000001C00051F3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00051F8: bt      eax, r11d
 * 00000001C00051FC: jb      loc_1C000D9DA
 * 00000001C0005202: mov     r9, [rsp+48h+arg_20]
 * 00000001C0005207: lea     rax, [rsp+48h+arg_28]
 * 00000001C000520C: mov     [rsp+48h+var_10], 0
 * 00000001C0005215: mov     r8d, ebx
 * 00000001C0005218: mov     [rsp+48h+var_18], 8
 * 00000001C0005221: mov     rcx, r15
 * 00000001C0005224: mov     [rsp+48h+var_20], rax
 * 00000001C0005229: movzx   edx, sil
 * 00000001C000522D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0005232: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005238: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000523D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0005242: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0005247: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000524C: add     rsp, 40h
 * 00000001C0005250: pop     r15
 * 00000001C0005252: retn
 * 00000001C000D9DA: lea     rax, [rdi+rdi*4]
 * 00000001C000D9DE: shl     rax, 4
 * 00000001C000D9E2: add     rcx, rax
 * 00000001C000D9E5: cmp     [rcx+29h], sil
 * 00000001C000D9E9: jb      loc_1C0005202
 * 00000001C000D9EF: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+38h
 * 00000001C000D9F6: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000D9FB: mov     r8, [rsp+48h+arg_20]
 * 00000001C000DA00: mov     rcx, [rcx+18h]
 * 00000001C000DA04: mov     [rsp+48h+var_18], 0
 * 00000001C000DA0D: mov     [rsp+48h+var_20], 8
 * 00000001C000DA16: mov     [rsp+48h+var_28], rdx
 * 00000001C000DA1B: mov     edx, 2Bh ; '+'
 * 00000001C000DA20: movzx   r9d, bp
 * 00000001C000DA24: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DA2A: nop
 * 00000001C000DA2B: jmp     loc_1C0005202
 */
