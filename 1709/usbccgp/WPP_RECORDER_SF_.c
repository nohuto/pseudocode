/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0005260
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001820 (DispatchPdoUrb.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0002880 (CallbackFdoDeviceSetDx.c)
 *     DispatchFdoQueryPower @ 0x1C0002980 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C00030A0 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0003300 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0003470 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C00035C0 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     CheckParentIdleDpc @ 0x1C0005A90 (CheckParentIdleDpc.c)
 *     GetInterfaceList @ 0x1C00060F0 (GetInterfaceList.c)
 *     ParentIdleNotificationCallback @ 0x1C00069A0 (ParentIdleNotificationCallback.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0006D90 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0006E10 (QuerySelectiveSuspendRegistryFlag.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C00071A0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     BuildSelectConfigUrb @ 0x1C00089F0 (BuildSelectConfigUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C00098C0 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000A22C (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C000A400 (AllocateWorker.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000B03C (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000BB2C (GetControllerSuffix.c)
 *     DispatchFdoDeviceControl @ 0x1C000EBD0 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C000EFE4 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C000F2C4 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C0010994 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C0010AE4 (GetMediaSerialNumber.c)
 *     UsbcDecrementPendingCount @ 0x1C0011690 (UsbcDecrementPendingCount.c)
 *     CallbackFdoWaitWake @ 0x1C0011BA0 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C0011CDC (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C0011E90 (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011FA4 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C0012694 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C00127B0 (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012990 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0012F00 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001309C (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0013300 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C00135F4 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C00136A4 (SubmitParentIdleIrp.c)
 *     StartIdleTimer @ 0x1C001F8A0 (StartIdleTimer.c)
 *     PauseIdleTimer @ 0x1C001F930 (PauseIdleTimer.c)
 *     QueryParentDeviceRelations @ 0x1C001FB60 (QueryParentDeviceRelations.c)
 *     GetParentFdoCapabilities @ 0x1C001FE94 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 *     ResumeIdleTimerWorker @ 0x1C0020590 (ResumeIdleTimerWorker.c)
 *     StopIdleTimer @ 0x1C00206C0 (StopIdleTimer.c)
 *     ParentFindOriginalConfiguration @ 0x1C0020784 (ParentFindOriginalConfiguration.c)
 *     InvokeDeviceClassCallback @ 0x1C00217D8 (InvokeDeviceClassCallback.c)
 *     CreateFunctionList @ 0x1C00218CC (CreateFunctionList.c)
 *     LegacyGroupInterfaces @ 0x1C00219C0 (LegacyGroupInterfaces.c)
 *     GetDeviceText @ 0x1C0022510 (GetDeviceText.c)
 *     ParentSelectConfiguration @ 0x1C0022D00 (ParentSelectConfiguration.c)
 *     GetMsOs20DescriptorSet @ 0x1C0022E04 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0023058 (GetMsExtendedConfigDescriptor.c)
 *     USBC_AddDevice @ 0x1C00233A0 (USBC_AddDevice.c)
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 *     FreeParentFDOResources @ 0x1C002693C (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0026DC4 (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002744C (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C0027500 (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0005260
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005260
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005260: mov     [rsp+arg_0], rbx
 * 00000001C0005265: mov     [rsp+arg_8], rbp
 * 00000001C000526A: mov     [rsp+arg_10], rsi
 * 00000001C000526F: mov     [rsp+arg_18], rdi
 * 00000001C0005274: push    r15
 * 00000001C0005276: sub     rsp, 30h
 * 00000001C000527A: mov     ebx, r8d
 * 00000001C000527D: mov     r15, rcx
 * 00000001C0005280: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005287: movzx   ebp, r9w
 * 00000001C000528B: mov     edi, r8d
 * 00000001C000528E: movzx   esi, dl
 * 00000001C0005291: shr     rdi, 10h
 * 00000001C0005295: lea     r11d, [rbx-1]
 * 00000001C0005299: mov     r8d, r11d
 * 00000001C000529C: and     r11d, 1Fh
 * 00000001C00052A0: shr     r8, 5
 * 00000001C00052A4: and     r8d, 7FFh
 * 00000001C00052AB: lea     rax, [rdi+rdi*4]
 * 00000001C00052AF: lea     r10, [r8+rax*4]
 * 00000001C00052B3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00052B8: bt      eax, r11d
 * 00000001C00052BC: jb      loc_1C000DA30
 * 00000001C00052C2: mov     r9, [rsp+38h+arg_20]
 * 00000001C00052C7: mov     r8d, ebx
 * 00000001C00052CA: mov     [rsp+38h+var_10], 0
 * 00000001C00052D3: mov     rcx, r15
 * 00000001C00052D6: movzx   edx, sil
 * 00000001C00052DA: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C00052DF: call    cs:__imp_WppAutoLogTrace
 * 00000001C00052E5: mov     rbx, [rsp+38h+arg_0]
 * 00000001C00052EA: mov     rbp, [rsp+38h+arg_8]
 * 00000001C00052EF: mov     rsi, [rsp+38h+arg_10]
 * 00000001C00052F4: mov     rdi, [rsp+38h+arg_18]
 * 00000001C00052F9: add     rsp, 30h
 * 00000001C00052FD: pop     r15
 * 00000001C00052FF: retn
 * 00000001C000DA30: lea     rax, [rdi+rdi*4]
 * 00000001C000DA34: shl     rax, 4
 * 00000001C000DA38: add     rcx, rax
 * 00000001C000DA3B: cmp     [rcx+29h], sil
 * 00000001C000DA3F: jb      loc_1C00052C2
 * 00000001C000DA45: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+38h
 * 00000001C000DA4C: mov     edx, 2Bh ; '+'
 * 00000001C000DA51: mov     r8, [rsp+38h+arg_20]
 * 00000001C000DA56: mov     rcx, [rcx+18h]
 * 00000001C000DA5A: movzx   r9d, bp
 * 00000001C000DA5E: mov     [rsp+38h+var_18], 0
 * 00000001C000DA67: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DA6D: nop
 * 00000001C000DA6E: jmp     loc_1C00052C2
 */
