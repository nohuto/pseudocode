/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0006200
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C00017F0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C0003730 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C00051B0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00055E0 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007B20 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationCallback @ 0x1C000A2E0 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AC50 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C088 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C650 (DispatchPdoIdleNotificationRequest.c)
 *     ResumeIdleTimer @ 0x1C000CDD8 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C0013BD4 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C0014560 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0014E20 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0015594 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C0015708 (SubmitParentIdleIrp.c)
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 *     InvokeDeviceClassCallback @ 0x1C0024CFC (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0025AB0 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0027540 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0028230 (USBC_AddDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002A9B0 (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C002B1F4 (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0006200
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006200
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006200: mov     [rsp+arg_0], rbx
 * 00000001C0006205: mov     [rsp+arg_8], rbp
 * 00000001C000620A: mov     [rsp+arg_10], rsi
 * 00000001C000620F: mov     [rsp+arg_18], rdi
 * 00000001C0006214: push    r15
 * 00000001C0006216: sub     rsp, 40h
 * 00000001C000621A: mov     ebx, r8d
 * 00000001C000621D: mov     r15, rcx
 * 00000001C0006220: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006227: mov     edi, r8d
 * 00000001C000622A: shr     rdi, 10h
 * 00000001C000622E: lea     r11d, [rbx-1]
 * 00000001C0006232: movzx   ebp, r9w
 * 00000001C0006236: mov     r8d, r11d
 * 00000001C0006239: movzx   esi, dl
 * 00000001C000623C: shr     r8, 5
 * 00000001C0006240: and     r11d, 1Fh
 * 00000001C0006244: and     r8d, 7FFh
 * 00000001C000624B: lea     rax, [rdi+rdi*4]
 * 00000001C000624F: lea     r10, [r8+rax*4]
 * 00000001C0006253: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006258: bt      eax, r11d
 * 00000001C000625C: jb      loc_1C000F8C6
 * 00000001C0006262: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006267: lea     rax, [rsp+48h+arg_28]
 * 00000001C000626C: mov     [rsp+48h+var_10], 0
 * 00000001C0006275: mov     r8d, ebx
 * 00000001C0006278: mov     [rsp+48h+var_18], 8
 * 00000001C0006281: mov     edx, esi
 * 00000001C0006283: mov     [rsp+48h+var_20], rax
 * 00000001C0006288: mov     rcx, r15
 * 00000001C000628B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006290: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006297: nop     dword ptr [rax+rax+00h]
 * 00000001C000629C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00062A1: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00062A6: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00062AB: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00062B0: add     rsp, 40h
 * 00000001C00062B4: pop     r15
 * 00000001C00062B6: retn
 * 00000001C000F8C6: lea     rax, [rdi+rdi*4]
 * 00000001C000F8CA: shl     rax, 4
 * 00000001C000F8CE: add     rcx, rax
 * 00000001C000F8D1: cmp     [rcx+29h], sil
 * 00000001C000F8D5: jb      loc_1C0006262
 * 00000001C000F8DB: mov     rax, qword ptr cs:WPP_MAIN_CB.ActiveThreadCount
 * 00000001C000F8E2: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000F8E7: mov     r8, [rsp+48h+arg_20]
 * 00000001C000F8EC: mov     r9d, ebp
 * 00000001C000F8EF: mov     rcx, [rcx+18h]
 * 00000001C000F8F3: mov     [rsp+48h+var_18], 0
 * 00000001C000F8FC: mov     [rsp+48h+var_20], 8
 * 00000001C000F905: mov     [rsp+48h+var_28], rdx
 * 00000001C000F90A: mov     edx, 2Bh ; '+'
 * 00000001C000F90F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F915: nop
 * 00000001C000F916: jmp     loc_1C0006262
 */
