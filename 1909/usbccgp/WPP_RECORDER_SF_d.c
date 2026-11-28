/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0006760
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0002EF0 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C00030B0 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004100 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C00042B0 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C00048B0 (DispatchFdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     SetCompletionRoutine @ 0x1C00069B0 (SetCompletionRoutine.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007150 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetStringDescriptor @ 0x1C0008B50 (GetStringDescriptor.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0009FB0 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A320 (ParentIdleNotificationCallback.c)
 *     PoCallbackIdleSetDx @ 0x1C000AA10 (PoCallbackIdleSetDx.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000AB90 (UsbcForwardIrpWithCompletion.c)
 *     AllocateIdleIrp @ 0x1C000BDB0 (AllocateIdleIrp.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DC28 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000E8E0 (GetControllerSuffix.c)
 *     GetConfigValue @ 0x1C00103C0 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C0010AFC (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C0010F04 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0011470 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0011FE0 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0012968 (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C00135C4 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0014BE4 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C00211E0 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0021F60 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0022320 (QueryFunctionPdoID.c)
 *     ParentQueryForInterface @ 0x1C0023690 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0023910 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0023AB0 (CallDriverSync.c)
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 *     USBC_RegisterWmi @ 0x1C00244B8 (USBC_RegisterWmi.c)
 *     InvokeDeviceClassCallback @ 0x1C0024C2C (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0024E84 (GetCapabilitiesFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025030 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0025854 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0025940 (InstallExtPropDesc.c)
 *     GetConfigDescriptor @ 0x1C00260C4 (GetConfigDescriptor.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0026268 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00265B4 (GetMsOs20DescriptorSet.c)
 *     GetDeviceDescriptor @ 0x1C0026AE4 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0026CC0 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C0027130 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00272A8 (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C0027C90 (CallNextDriverSync.c)
 *     USBC_AddDevice @ 0x1C00280F0 (USBC_AddDevice.c)
 *     ParentFindAltConfiguration @ 0x1C0029A1C (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0029B18 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C0029CC4 (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0029DBC (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C002A74C (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002A828 (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002A9F8 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C002AB5C (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C002B138 (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C002B578 (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C002B824 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C002C658 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002CEF0 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002D150 (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0006760
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006760
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006760: mov     [rsp+arg_0], rbx
 * 00000001C0006765: mov     [rsp+arg_8], rbp
 * 00000001C000676A: mov     [rsp+arg_10], rsi
 * 00000001C000676F: mov     [rsp+arg_18], rdi
 * 00000001C0006774: push    r15
 * 00000001C0006776: sub     rsp, 40h
 * 00000001C000677A: mov     ebx, r8d
 * 00000001C000677D: mov     r15, rcx
 * 00000001C0006780: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006787: movzx   ebp, r9w
 * 00000001C000678B: mov     edi, r8d
 * 00000001C000678E: movzx   esi, dl
 * 00000001C0006791: shr     rdi, 10h
 * 00000001C0006795: lea     r11d, [rbx-1]
 * 00000001C0006799: mov     r8d, r11d
 * 00000001C000679C: and     r11d, 1Fh
 * 00000001C00067A0: shr     r8, 5
 * 00000001C00067A4: and     r8d, 7FFh
 * 00000001C00067AB: lea     rax, [rdi+rdi*4]
 * 00000001C00067AF: lea     r10, [r8+rax*4]
 * 00000001C00067B3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00067B8: bt      eax, r11d
 * 00000001C00067BC: jb      loc_1C000FA10
 * 00000001C00067C2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00067C7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00067CC: mov     [rsp+48h+var_10], 0
 * 00000001C00067D5: mov     r8d, ebx
 * 00000001C00067D8: mov     [rsp+48h+var_18], 4
 * 00000001C00067E1: mov     rcx, r15
 * 00000001C00067E4: mov     [rsp+48h+var_20], rax
 * 00000001C00067E9: movzx   edx, sil
 * 00000001C00067ED: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00067F2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00067F9: nop     dword ptr [rax+rax+00h]
 * 00000001C00067FE: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006803: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006808: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000680D: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0006812: add     rsp, 40h
 * 00000001C0006816: pop     r15
 * 00000001C0006818: retn
 * 00000001C000FA10: lea     rax, [rdi+rdi*4]
 * 00000001C000FA14: shl     rax, 4
 * 00000001C000FA18: add     rcx, rax
 * 00000001C000FA1B: cmp     [rcx+29h], sil
 * 00000001C000FA1F: jb      loc_1C00067C2
 * 00000001C000FA25: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+38h
 * 00000001C000FA2C: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000FA31: mov     r8, [rsp+48h+arg_20]
 * 00000001C000FA36: mov     rcx, [rcx+18h]
 * 00000001C000FA3A: mov     [rsp+48h+var_18], 0
 * 00000001C000FA43: mov     [rsp+48h+var_20], 4
 * 00000001C000FA4C: mov     [rsp+48h+var_28], rdx
 * 00000001C000FA51: mov     edx, 2Bh ; '+'
 * 00000001C000FA56: movzx   r9d, bp
 * 00000001C000FA5A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FA60: nop
 * 00000001C000FA61: jmp     loc_1C00067C2
 */
