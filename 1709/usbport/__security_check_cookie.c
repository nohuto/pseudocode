/*
 * XREFs of __security_check_cookie @ 0x1C00275B0
 * Callers:
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0001860 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00029B8 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FdoDevicePowerState @ 0x1C0002E24 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C0005DE4 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C0006434 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C0007CA4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C000B080 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_PdoPnP @ 0x1C000B5A0 (USBPORT_PdoPnP.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000CE24 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C000F160 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C0010434 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0010690 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_ControlTransfer @ 0x1C0010E60 (USBPORT_ControlTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0011560 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C00130B0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0013B90 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C00149E0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0015240 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016260 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0019120 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C001AF0C (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_SelectConfiguration @ 0x1C001B9E0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_GetIdString @ 0x1C001C910 (USBPORT_GetIdString.c)
 *     USBPORT_StartDevice @ 0x1C001DD38 (USBPORT_StartDevice.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C001EEA4 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_RuntimePMRegister @ 0x1C001F9AC (USBPORT_RuntimePMRegister.c)
 *     MPf_GetHcCapabilities @ 0x1C001FE24 (MPf_GetHcCapabilities.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C0020204 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_GetGlobalHacks @ 0x1C00204E4 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C0020B60 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C0021038 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_IsrDpc @ 0x1C0023D20 (USBPORT_IsrDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0024300 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C00252D0 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Initialize @ 0x1C0025A5C (USBPORT_Initialize.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0026B4C (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C0026BD0 (USBPORTSVC_InvalidateRootHub.c)
 *     __GSHandlerCheckCommon @ 0x1C002761C (__GSHandlerCheckCommon.c)
 *     USBPORT_HcReset @ 0x1C0030E5C (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x1C00310E8 (USBPORT_IsCompanionController.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00316F0 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0032A40 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0032B74 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0032DDC (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C00331F0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_HardResetRootPdo @ 0x1C0037E08 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0037F6C (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C0038090 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BB54 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003BC20 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003BCE8 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C003BDC4 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_EtwWriteHcDevice @ 0x1C003BEC4 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003BF7C (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C003C070 (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003C17C (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DA18 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C003DE0C (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003E894 (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C003EE68 (USBPORT_ValidateRootPortApi.c)
 *     USBPORTRTPM_RequestDx @ 0x1C0040098 (USBPORTRTPM_RequestDx.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C004D008 (USBPORT_MakeHcdDeviceName.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
