/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0006230
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C00017F0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C0003760 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007B60 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationCallback @ 0x1C000A320 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000ACA0 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C0D4 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C6A0 (DispatchPdoIdleNotificationRequest.c)
 *     ResumeIdleTimer @ 0x1C000CE08 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C0013B24 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C00144A0 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0014D60 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C00154D4 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C0015640 (SubmitParentIdleIrp.c)
 *     QueryFunctionPdoID @ 0x1C0022320 (QueryFunctionPdoID.c)
 *     InvokeDeviceClassCallback @ 0x1C0024C2C (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0025940 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0027400 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C00280F0 (USBC_AddDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002A828 (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C002B06C (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0006230
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006230
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006230: mov     [rsp+arg_0], rbx
 * 00000001C0006235: mov     [rsp+arg_8], rbp
 * 00000001C000623A: mov     [rsp+arg_10], rsi
 * 00000001C000623F: mov     [rsp+arg_18], rdi
 * 00000001C0006244: push    r15
 * 00000001C0006246: sub     rsp, 40h
 * 00000001C000624A: mov     ebx, r8d
 * 00000001C000624D: mov     r15, rcx
 * 00000001C0006250: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006257: movzx   ebp, r9w
 * 00000001C000625B: mov     edi, r8d
 * 00000001C000625E: movzx   esi, dl
 * 00000001C0006261: shr     rdi, 10h
 * 00000001C0006265: lea     r11d, [rbx-1]
 * 00000001C0006269: mov     r8d, r11d
 * 00000001C000626C: and     r11d, 1Fh
 * 00000001C0006270: shr     r8, 5
 * 00000001C0006274: and     r8d, 7FFh
 * 00000001C000627B: lea     rax, [rdi+rdi*4]
 * 00000001C000627F: lea     r10, [r8+rax*4]
 * 00000001C0006283: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006288: bt      eax, r11d
 * 00000001C000628C: jb      loc_1C000F80A
 * 00000001C0006292: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006297: lea     rax, [rsp+48h+arg_28]
 * 00000001C000629C: mov     [rsp+48h+var_10], 0
 * 00000001C00062A5: mov     r8d, ebx
 * 00000001C00062A8: mov     [rsp+48h+var_18], 8
 * 00000001C00062B1: mov     rcx, r15
 * 00000001C00062B4: mov     [rsp+48h+var_20], rax
 * 00000001C00062B9: movzx   edx, sil
 * 00000001C00062BD: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00062C2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00062C9: nop     dword ptr [rax+rax+00h]
 * 00000001C00062CE: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00062D3: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00062D8: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00062DD: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00062E2: add     rsp, 40h
 * 00000001C00062E6: pop     r15
 * 00000001C00062E8: retn
 * 00000001C000F80A: lea     rax, [rdi+rdi*4]
 * 00000001C000F80E: shl     rax, 4
 * 00000001C000F812: add     rcx, rax
 * 00000001C000F815: cmp     [rcx+29h], sil
 * 00000001C000F819: jb      loc_1C0006292
 * 00000001C000F81F: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+38h
 * 00000001C000F826: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000F82B: mov     r8, [rsp+48h+arg_20]
 * 00000001C000F830: mov     rcx, [rcx+18h]
 * 00000001C000F834: mov     [rsp+48h+var_18], 0
 * 00000001C000F83D: mov     [rsp+48h+var_20], 8
 * 00000001C000F846: mov     [rsp+48h+var_28], rdx
 * 00000001C000F84B: mov     edx, 2Bh ; '+'
 * 00000001C000F850: movzx   r9d, bp
 * 00000001C000F854: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F85A: nop
 * 00000001C000F85B: jmp     loc_1C0006292
 */
