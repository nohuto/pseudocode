/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0006810
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0002E80 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0003040 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004080 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0004230 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0004830 (DispatchFdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C0005170 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00055A0 (DispatchPdoSetPower.c)
 *     SetCompletionRoutine @ 0x1C0006A60 (SetCompletionRoutine.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C00071E4 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetStringDescriptor @ 0x1C0008BA0 (GetStringDescriptor.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0009FE0 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A350 (ParentIdleNotificationCallback.c)
 *     PoCallbackIdleSetDx @ 0x1C000AA30 (PoCallbackIdleSetDx.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000ABB0 (UsbcForwardIrpWithCompletion.c)
 *     AllocateIdleIrp @ 0x1C000BDD0 (AllocateIdleIrp.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E380 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000F250 (GetControllerSuffix.c)
 *     GetConfigValue @ 0x1C0010E80 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C00115C8 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C00119D0 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0011F40 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0012AAC (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0013428 (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0014064 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0015698 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C0022710 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0022C40 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0023220 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 *     ParentQueryForInterface @ 0x1C0024AE0 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0024D58 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0024F00 (CallDriverSync.c)
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 *     USBC_RegisterWmi @ 0x1C0025914 (USBC_RegisterWmi.c)
 *     InvokeDeviceClassCallback @ 0x1C002607C (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C00262D8 (GetCapabilitiesFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026480 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0026D30 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0026E10 (InstallExtPropDesc.c)
 *     GetConfigDescriptor @ 0x1C0027568 (GetConfigDescriptor.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0027704 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027A44 (GetMsOs20DescriptorSet.c)
 *     GetDeviceDescriptor @ 0x1C0027F4C (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0028130 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C0028580 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00286FC (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C00290C0 (CallNextDriverSync.c)
 *     USBC_AddDevice @ 0x1C0029520 (USBC_AddDevice.c)
 *     ParentFindAltConfiguration @ 0x1C002AD20 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C002AE1C (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C002AFB0 (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002B0A8 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BA24 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BB00 (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002BCD0 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C002BE3C (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C002C414 (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C002C84C (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C002CB00 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C002D924 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002E198 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002E3F8 (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C002F1B0 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0006810
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006810
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006810: mov     [rsp+arg_0], rbx
 * 00000001C0006815: mov     [rsp+arg_8], rbp
 * 00000001C000681A: mov     [rsp+arg_10], rsi
 * 00000001C000681F: mov     [rsp+arg_18], rdi
 * 00000001C0006824: push    r15
 * 00000001C0006826: sub     rsp, 40h
 * 00000001C000682A: mov     ebx, r8d
 * 00000001C000682D: mov     r15, rcx
 * 00000001C0006830: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006837: mov     edi, r8d
 * 00000001C000683A: shr     rdi, 10h
 * 00000001C000683E: lea     r11d, [rbx-1]
 * 00000001C0006842: movzx   ebp, r9w
 * 00000001C0006846: mov     r8d, r11d
 * 00000001C0006849: movzx   esi, dl
 * 00000001C000684C: shr     r8, 5
 * 00000001C0006850: and     r11d, 1Fh
 * 00000001C0006854: and     r8d, 7FFh
 * 00000001C000685B: lea     rax, [rdi+rdi*4]
 * 00000001C000685F: lea     r10, [r8+rax*4]
 * 00000001C0006863: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006868: bt      eax, r11d
 * 00000001C000686C: jb      loc_1C001050A
 * 00000001C0006872: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006877: lea     rax, [rsp+48h+arg_28]
 * 00000001C000687C: mov     [rsp+48h+var_10], 0
 * 00000001C0006885: mov     r8d, ebx
 * 00000001C0006888: mov     [rsp+48h+var_18], 4
 * 00000001C0006891: mov     edx, esi
 * 00000001C0006893: mov     [rsp+48h+var_20], rax
 * 00000001C0006898: mov     rcx, r15
 * 00000001C000689B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00068A0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00068A7: nop     dword ptr [rax+rax+00h]
 * 00000001C00068AC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00068B1: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00068B6: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00068BB: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00068C0: add     rsp, 40h
 * 00000001C00068C4: pop     r15
 * 00000001C00068C6: retn
 * 00000001C001050A: lea     rax, [rdi+rdi*4]
 * 00000001C001050E: shl     rax, 4
 * 00000001C0010512: add     rcx, rax
 * 00000001C0010515: cmp     [rcx+29h], sil
 * 00000001C0010519: jb      loc_1C0006872
 * 00000001C001051F: mov     rax, cs:WPP_MAIN_CB.SecurityDescriptor
 * 00000001C0010526: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001052B: mov     r8, [rsp+48h+arg_20]
 * 00000001C0010530: mov     r9d, ebp
 * 00000001C0010533: mov     rcx, [rcx+18h]
 * 00000001C0010537: mov     [rsp+48h+var_18], 0
 * 00000001C0010540: mov     [rsp+48h+var_20], 4
 * 00000001C0010549: mov     [rsp+48h+var_28], rdx
 * 00000001C001054E: mov     edx, 2Bh ; '+'
 * 00000001C0010553: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010559: nop
 * 00000001C001055A: jmp     loc_1C0006872
 */
