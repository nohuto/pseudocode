/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0006490
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0002C70 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0002D40 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0003300 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0003470 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0003910 (DispatchFdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C0003FF0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     SetCompletionRoutine @ 0x1C0005830 (SetCompletionRoutine.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0005D44 (QueryUSBStackAndDeviceCapabilities.c)
 *     PoCallbackIdleSetDx @ 0x1C0006550 (PoCallbackIdleSetDx.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006650 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C00069A0 (ParentIdleNotificationCallback.c)
 *     GetStringDescriptor @ 0x1C0007A20 (GetStringDescriptor.c)
 *     AllocateIdleIrp @ 0x1C0009580 (AllocateIdleIrp.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C0009800 (UsbcForwardIrpWithCompletion.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000B03C (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000BB2C (GetControllerSuffix.c)
 *     GetConfigValue @ 0x1C000E860 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C000EF18 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C000F2C4 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C000F7C0 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C00102C0 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0010BAC (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C00117D0 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0012BE4 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C001F6C0 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C001FB60 (QueryParentDeviceRelations.c)
 *     GetParentFdoCapabilities @ 0x1C001FE94 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C001FF70 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C0020008 (USBC_RegisterWmi.c)
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 *     ParentFindOriginalConfiguration @ 0x1C0020784 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0020820 (InstallExtPropDesc.c)
 *     CreateStaticFunctionPDOs @ 0x1C0020E80 (CreateStaticFunctionPDOs.c)
 *     GetCapabilitiesFromRegistry @ 0x1C00215C4 (GetCapabilitiesFromRegistry.c)
 *     ParentQueryForInterface @ 0x1C0021670 (ParentQueryForInterface.c)
 *     InvokeDeviceClassCallback @ 0x1C00217D8 (InvokeDeviceClassCallback.c)
 *     GetDeviceDescriptor @ 0x1C0021DF8 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0021F20 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00222D0 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C0022408 (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C0022C30 (CallNextDriverSync.c)
 *     GetMsOs20DescriptorSet @ 0x1C0022E04 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0023058 (GetMsExtendedConfigDescriptor.c)
 *     GetConfigDescriptor @ 0x1C0023308 (GetConfigDescriptor.c)
 *     USBC_AddDevice @ 0x1C00233A0 (USBC_AddDevice.c)
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 *     ParentFindAltConfiguration @ 0x1C0026ABC (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0026B98 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C0026D00 (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0026DC4 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C002761C (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C00276EC (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002788C (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C00279D0 (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C0027ED8 (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C00282A4 (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C0028524 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C00292C8 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C0029AD4 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C0029D30 (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C002B078 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0006490
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006490
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006490: mov     [rsp+arg_0], rbx
 * 00000001C0006495: mov     [rsp+arg_8], rbp
 * 00000001C000649A: mov     [rsp+arg_10], rsi
 * 00000001C000649F: mov     [rsp+arg_18], rdi
 * 00000001C00064A4: push    r15
 * 00000001C00064A6: sub     rsp, 40h
 * 00000001C00064AA: mov     ebx, r8d
 * 00000001C00064AD: mov     r15, rcx
 * 00000001C00064B0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00064B7: movzx   ebp, r9w
 * 00000001C00064BB: mov     edi, r8d
 * 00000001C00064BE: movzx   esi, dl
 * 00000001C00064C1: shr     rdi, 10h
 * 00000001C00064C5: lea     r11d, [rbx-1]
 * 00000001C00064C9: mov     r8d, r11d
 * 00000001C00064CC: and     r11d, 1Fh
 * 00000001C00064D0: shr     r8, 5
 * 00000001C00064D4: and     r8d, 7FFh
 * 00000001C00064DB: lea     rax, [rdi+rdi*4]
 * 00000001C00064DF: lea     r10, [r8+rax*4]
 * 00000001C00064E3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00064E8: bt      eax, r11d
 * 00000001C00064EC: jb      loc_1C000CBF4
 * 00000001C00064F2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00064F7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00064FC: mov     [rsp+48h+var_10], 0
 * 00000001C0006505: mov     r8d, ebx
 * 00000001C0006508: mov     [rsp+48h+var_18], 4
 * 00000001C0006511: mov     rcx, r15
 * 00000001C0006514: mov     [rsp+48h+var_20], rax
 * 00000001C0006519: movzx   edx, sil
 * 00000001C000651D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006522: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006528: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000652D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006532: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0006537: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000653C: add     rsp, 40h
 * 00000001C0006540: pop     r15
 * 00000001C0006542: retn
 * 00000001C000CBF4: lea     rax, [rdi+rdi*4]
 * 00000001C000CBF8: shl     rax, 4
 * 00000001C000CBFC: add     rcx, rax
 * 00000001C000CBFF: cmp     [rcx+29h], sil
 * 00000001C000CC03: jb      loc_1C00064F2
 * 00000001C000CC09: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+38h
 * 00000001C000CC10: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000CC15: mov     r8, [rsp+48h+arg_20]
 * 00000001C000CC1A: mov     rcx, [rcx+18h]
 * 00000001C000CC1E: mov     [rsp+48h+var_18], 0
 * 00000001C000CC27: mov     [rsp+48h+var_20], 4
 * 00000001C000CC30: mov     [rsp+48h+var_28], rdx
 * 00000001C000CC35: mov     edx, 2Bh ; '+'
 * 00000001C000CC3A: movzx   r9d, bp
 * 00000001C000CC3E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CC44: nop
 * 00000001C000CC45: jmp     loc_1C00064F2
 */
