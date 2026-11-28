/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00064D0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 *     UsbcDecrementPendingCount @ 0x1C000284C (UsbcDecrementPendingCount.c)
 *     DispatchFdoQueryPower @ 0x1C0003420 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003B40 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003D00 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004100 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C00042B0 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C00044D0 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     CheckParentIdleDpc @ 0x1C0006CC0 (CheckParentIdleDpc.c)
 *     GetInterfaceList @ 0x1C0007530 (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F40 (ParseUSBInterfaceAssociationDescriptors.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0008850 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0008900 (QuerySelectiveSuspendRegistryFlag.c)
 *     BuildSelectConfigUrb @ 0x1C0009D20 (BuildSelectConfigUrb.c)
 *     ParentIdleNotificationCallback @ 0x1C000A320 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000ACA0 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C0D4 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C000C3B0 (AllocateWorker.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000D320 (GetFunctionMsOs20VendorRevision.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DC28 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000E8E0 (GetControllerSuffix.c)
 *     DispatchFdoDeviceControl @ 0x1C0010754 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C0010BEC (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0010F04 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C0012718 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C001288C (GetMediaSerialNumber.c)
 *     CallbackFdoWaitWake @ 0x1C00139B0 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C0013B24 (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C0013D50 (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0013E94 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C00145CC (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C0014718 (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C001495C (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0014FA0 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001519C (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0015460 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0015578 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0015640 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C0021A10 (PauseIdleTimer.c)
 *     StartIdleTimer @ 0x1C0021EC0 (StartIdleTimer.c)
 *     QueryParentDeviceRelations @ 0x1C0021F60 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0022320 (QueryFunctionPdoID.c)
 *     GetParentFdoCapabilities @ 0x1C0023910 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 *     CreateFunctionList @ 0x1C0024674 (CreateFunctionList.c)
 *     LegacyGroupInterfaces @ 0x1C00247B0 (LegacyGroupInterfaces.c)
 *     InvokeDeviceClassCallback @ 0x1C0024C2C (InvokeDeviceClassCallback.c)
 *     ParentFindOriginalConfiguration @ 0x1C0025854 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0025940 (InstallExtPropDesc.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0026268 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00265B4 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C0026890 (ParentSelectConfiguration.c)
 *     GetDeviceText @ 0x1C0027400 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C00280F0 (USBC_AddDevice.c)
 *     StopIdleTimer @ 0x1C00288F0 (StopIdleTimer.c)
 *     ResumeIdleTimerWorker @ 0x1C0028AA0 (ResumeIdleTimerWorker.c)
 *     FreeParentFDOResources @ 0x1C0029850 (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0029DBC (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002A554 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002A618 (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C00064D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00064D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00064D0: mov     [rsp+arg_0], rbx
 * 00000001C00064D5: mov     [rsp+arg_8], rbp
 * 00000001C00064DA: mov     [rsp+arg_10], rsi
 * 00000001C00064DF: mov     [rsp+arg_18], rdi
 * 00000001C00064E4: push    r15
 * 00000001C00064E6: sub     rsp, 30h
 * 00000001C00064EA: mov     ebx, r8d
 * 00000001C00064ED: mov     r15, rcx
 * 00000001C00064F0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00064F7: movzx   ebp, r9w
 * 00000001C00064FB: mov     edi, r8d
 * 00000001C00064FE: movzx   esi, dl
 * 00000001C0006501: shr     rdi, 10h
 * 00000001C0006505: lea     r11d, [rbx-1]
 * 00000001C0006509: mov     r8d, r11d
 * 00000001C000650C: and     r11d, 1Fh
 * 00000001C0006510: shr     r8, 5
 * 00000001C0006514: and     r8d, 7FFh
 * 00000001C000651B: lea     rax, [rdi+rdi*4]
 * 00000001C000651F: lea     r10, [r8+rax*4]
 * 00000001C0006523: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006528: bt      eax, r11d
 * 00000001C000652C: jb      loc_1C000F95A
 * 00000001C0006532: mov     r9, [rsp+38h+arg_20]
 * 00000001C0006537: mov     r8d, ebx
 * 00000001C000653A: mov     [rsp+38h+var_10], 0
 * 00000001C0006543: mov     rcx, r15
 * 00000001C0006546: movzx   edx, sil
 * 00000001C000654A: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000654F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006556: nop     dword ptr [rax+rax+00h]
 * 00000001C000655B: mov     rbx, [rsp+38h+arg_0]
 * 00000001C0006560: mov     rbp, [rsp+38h+arg_8]
 * 00000001C0006565: mov     rsi, [rsp+38h+arg_10]
 * 00000001C000656A: mov     rdi, [rsp+38h+arg_18]
 * 00000001C000656F: add     rsp, 30h
 * 00000001C0006573: pop     r15
 * 00000001C0006575: retn
 * 00000001C000F95A: lea     rax, [rdi+rdi*4]
 * 00000001C000F95E: shl     rax, 4
 * 00000001C000F962: add     rcx, rax
 * 00000001C000F965: cmp     [rcx+29h], sil
 * 00000001C000F969: jb      loc_1C0006532
 * 00000001C000F96F: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+38h
 * 00000001C000F976: mov     edx, 2Bh ; '+'
 * 00000001C000F97B: mov     r8, [rsp+38h+arg_20]
 * 00000001C000F980: mov     rcx, [rcx+18h]
 * 00000001C000F984: movzx   r9d, bp
 * 00000001C000F988: mov     [rsp+38h+var_18], 0
 * 00000001C000F991: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F997: nop
 * 00000001C000F998: jmp     loc_1C0006532
 */
