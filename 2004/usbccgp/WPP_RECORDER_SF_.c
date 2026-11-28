/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0006490
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 *     UsbcDecrementPendingCount @ 0x1C000281C (UsbcDecrementPendingCount.c)
 *     DispatchFdoQueryPower @ 0x1C00033F0 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003B10 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003CD0 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x1C00040C0 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0004270 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C0004490 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C00055E0 (DispatchPdoSetPower.c)
 *     CheckParentIdleDpc @ 0x1C0006C90 (CheckParentIdleDpc.c)
 *     GetInterfaceList @ 0x1C00074F0 (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007EF0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C00087F0 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C00088A0 (QuerySelectiveSuspendRegistryFlag.c)
 *     BuildSelectConfigUrb @ 0x1C0009CD0 (BuildSelectConfigUrb.c)
 *     ParentIdleNotificationCallback @ 0x1C000A2E0 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AC50 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C088 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C000C360 (AllocateWorker.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000D2F0 (GetFunctionMsOs20VendorRevision.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DB14 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000E81C (GetControllerSuffix.c)
 *     DispatchFdoDeviceControl @ 0x1C0010800 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C0010CB0 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0010FC0 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C00127D0 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C0012944 (GetMediaSerialNumber.c)
 *     CallbackFdoWaitWake @ 0x1C0013A60 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C0013BD4 (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C0013E00 (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0013F44 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C0014690 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C00147DC (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0014A20 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015060 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001525C (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0015520 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0015640 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0015708 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C0021A00 (PauseIdleTimer.c)
 *     StartIdleTimer @ 0x1C0021EB0 (StartIdleTimer.c)
 *     QueryParentDeviceRelations @ 0x1C0021F50 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 *     GetParentFdoCapabilities @ 0x1C00239D0 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 *     CreateFunctionList @ 0x1C0024740 (CreateFunctionList.c)
 *     LegacyGroupInterfaces @ 0x1C0024880 (LegacyGroupInterfaces.c)
 *     InvokeDeviceClassCallback @ 0x1C0024CFC (InvokeDeviceClassCallback.c)
 *     ParentFindOriginalConfiguration @ 0x1C00259C4 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0025AB0 (InstallExtPropDesc.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0026398 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00266E8 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C00269D0 (ParentSelectConfiguration.c)
 *     GetDeviceText @ 0x1C0027540 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0028230 (USBC_AddDevice.c)
 *     StopIdleTimer @ 0x1C0028A70 (StopIdleTimer.c)
 *     ResumeIdleTimerWorker @ 0x1C0028C20 (ResumeIdleTimerWorker.c)
 *     FreeParentFDOResources @ 0x1C00299D0 (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0029F40 (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002A6D8 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002A7A0 (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0006490
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006490
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006490: mov     [rsp+arg_0], rbx
 * 00000001C0006495: mov     [rsp+arg_8], rbp
 * 00000001C000649A: mov     [rsp+arg_10], rsi
 * 00000001C000649F: mov     [rsp+arg_18], rdi
 * 00000001C00064A4: push    r15
 * 00000001C00064A6: sub     rsp, 30h
 * 00000001C00064AA: mov     ebx, r8d
 * 00000001C00064AD: mov     r15, rcx
 * 00000001C00064B0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00064B7: mov     edi, r8d
 * 00000001C00064BA: shr     rdi, 10h
 * 00000001C00064BE: lea     r11d, [rbx-1]
 * 00000001C00064C2: movzx   ebp, r9w
 * 00000001C00064C6: mov     r8d, r11d
 * 00000001C00064C9: movzx   esi, dl
 * 00000001C00064CC: shr     r8, 5
 * 00000001C00064D0: and     r11d, 1Fh
 * 00000001C00064D4: and     r8d, 7FFh
 * 00000001C00064DB: lea     rax, [rdi+rdi*4]
 * 00000001C00064DF: lea     r10, [r8+rax*4]
 * 00000001C00064E3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00064E8: bt      eax, r11d
 * 00000001C00064EC: jb      loc_1C000FA16
 * 00000001C00064F2: mov     r9, [rsp+38h+arg_20]
 * 00000001C00064F7: mov     r8d, ebx
 * 00000001C00064FA: mov     [rsp+38h+var_10], 0
 * 00000001C0006503: mov     edx, esi
 * 00000001C0006505: mov     rcx, r15
 * 00000001C0006508: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000650D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006514: nop     dword ptr [rax+rax+00h]
 * 00000001C0006519: mov     rbx, [rsp+38h+arg_0]
 * 00000001C000651E: mov     rbp, [rsp+38h+arg_8]
 * 00000001C0006523: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0006528: mov     rdi, [rsp+38h+arg_18]
 * 00000001C000652D: add     rsp, 30h
 * 00000001C0006531: pop     r15
 * 00000001C0006533: retn
 * 00000001C000FA16: lea     rax, [rdi+rdi*4]
 * 00000001C000FA1A: shl     rax, 4
 * 00000001C000FA1E: add     rcx, rax
 * 00000001C000FA21: cmp     [rcx+29h], sil
 * 00000001C000FA25: jb      loc_1C00064F2
 * 00000001C000FA2B: mov     rax, qword ptr cs:WPP_MAIN_CB.ActiveThreadCount
 * 00000001C000FA32: mov     r9d, ebp
 * 00000001C000FA35: mov     r8, [rsp+38h+arg_20]
 * 00000001C000FA3A: mov     edx, 2Bh ; '+'
 * 00000001C000FA3F: mov     rcx, [rcx+18h]
 * 00000001C000FA43: mov     [rsp+38h+var_18], 0
 * 00000001C000FA4C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FA52: nop
 * 00000001C000FA53: jmp     loc_1C00064F2
 */
