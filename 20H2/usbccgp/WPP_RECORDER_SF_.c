/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0006580
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B00 (DispatchPdoUrb.c)
 *     UsbcDecrementPendingCount @ 0x1C00027DC (UsbcDecrementPendingCount.c)
 *     DispatchFdoQueryPower @ 0x1C00033B0 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003AD0 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003C90 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004080 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0004230 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C0004450 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C00055A0 (DispatchPdoSetPower.c)
 *     CheckParentIdleDpc @ 0x1C0006D70 (CheckParentIdleDpc.c)
 *     GetInterfaceList @ 0x1C00075B0 (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F90 (ParseUSBInterfaceAssociationDescriptors.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C00088A0 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0008950 (QuerySelectiveSuspendRegistryFlag.c)
 *     BuildSelectConfigUrb @ 0x1C0009D60 (BuildSelectConfigUrb.c)
 *     ParentIdleNotificationCallback @ 0x1C000A350 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000ACC0 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C118 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C000C3F0 (AllocateWorker.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000D3CC (GetFunctionMsOs20VendorRevision.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E380 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000F250 (GetControllerSuffix.c)
 *     DispatchFdoDeviceControl @ 0x1C0011210 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C00116C0 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C00119D0 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C00131D4 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C0013348 (GetMediaSerialNumber.c)
 *     CallbackFdoWaitWake @ 0x1C0014450 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C00145C4 (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C00147F0 (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014934 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C0015080 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C00151CC (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015410 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015A50 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C0015C4C (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0015F10 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0016030 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C00160F8 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C0022F00 (PauseIdleTimer.c)
 *     StartIdleTimer @ 0x1C0023180 (StartIdleTimer.c)
 *     QueryParentDeviceRelations @ 0x1C0023220 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 *     GetParentFdoCapabilities @ 0x1C0024D58 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 *     CreateFunctionList @ 0x1C0025AD0 (CreateFunctionList.c)
 *     LegacyGroupInterfaces @ 0x1C0025C10 (LegacyGroupInterfaces.c)
 *     InvokeDeviceClassCallback @ 0x1C002607C (InvokeDeviceClassCallback.c)
 *     ParentFindOriginalConfiguration @ 0x1C0026D30 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0026E10 (InstallExtPropDesc.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0027704 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027A44 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C0027D10 (ParentSelectConfiguration.c)
 *     GetDeviceText @ 0x1C0028850 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0029520 (USBC_AddDevice.c)
 *     StopIdleTimer @ 0x1C0029D60 (StopIdleTimer.c)
 *     ResumeIdleTimerWorker @ 0x1C0029F10 (ResumeIdleTimerWorker.c)
 *     FreeParentFDOResources @ 0x1C002AB50 (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002B0A8 (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B828 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B8F0 (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0006580
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006580
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006580: mov     [rsp+arg_0], rbx
 * 00000001C0006585: mov     [rsp+arg_8], rbp
 * 00000001C000658A: mov     [rsp+arg_10], rsi
 * 00000001C000658F: mov     [rsp+arg_18], rdi
 * 00000001C0006594: push    r15
 * 00000001C0006596: sub     rsp, 30h
 * 00000001C000659A: mov     ebx, r8d
 * 00000001C000659D: mov     r15, rcx
 * 00000001C00065A0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00065A7: mov     edi, r8d
 * 00000001C00065AA: shr     rdi, 10h
 * 00000001C00065AE: lea     r11d, [rbx-1]
 * 00000001C00065B2: movzx   ebp, r9w
 * 00000001C00065B6: mov     r8d, r11d
 * 00000001C00065B9: movzx   esi, dl
 * 00000001C00065BC: shr     r8, 5
 * 00000001C00065C0: and     r11d, 1Fh
 * 00000001C00065C4: and     r8d, 7FFh
 * 00000001C00065CB: lea     rax, [rdi+rdi*4]
 * 00000001C00065CF: lea     r10, [r8+rax*4]
 * 00000001C00065D3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00065D8: bt      eax, r11d
 * 00000001C00065DC: jb      loc_1C0010456
 * 00000001C00065E2: mov     r9, [rsp+38h+arg_20]
 * 00000001C00065E7: mov     r8d, ebx
 * 00000001C00065EA: mov     [rsp+38h+var_10], 0
 * 00000001C00065F3: mov     edx, esi
 * 00000001C00065F5: mov     rcx, r15
 * 00000001C00065F8: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C00065FD: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006604: nop     dword ptr [rax+rax+00h]
 * 00000001C0006609: mov     rbx, [rsp+38h+arg_0]
 * 00000001C000660E: mov     rbp, [rsp+38h+arg_8]
 * 00000001C0006613: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0006618: mov     rdi, [rsp+38h+arg_18]
 * 00000001C000661D: add     rsp, 30h
 * 00000001C0006621: pop     r15
 * 00000001C0006623: retn
 * 00000001C0010456: lea     rax, [rdi+rdi*4]
 * 00000001C001045A: shl     rax, 4
 * 00000001C001045E: add     rcx, rax
 * 00000001C0010461: cmp     [rcx+29h], sil
 * 00000001C0010465: jb      loc_1C00065E2
 * 00000001C001046B: mov     rax, cs:WPP_MAIN_CB.SecurityDescriptor
 * 00000001C0010472: mov     r9d, ebp
 * 00000001C0010475: mov     r8, [rsp+38h+arg_20]
 * 00000001C001047A: mov     edx, 2Bh ; '+'
 * 00000001C001047F: mov     rcx, [rcx+18h]
 * 00000001C0010483: mov     [rsp+38h+var_18], 0
 * 00000001C001048C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010492: nop
 * 00000001C0010493: jmp     loc_1C00065E2
 */
