/*
 * XREFs of __security_check_cookie @ 0x1C0022A10
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002814 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FdoDevicePowerState @ 0x1C0002CB8 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C00042D4 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C0005D94 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C0008A38 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0009A58 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C0009D30 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C000B248 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C000B2F0 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C730 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000CCE4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D890 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DB00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_ControlTransfer @ 0x1C000E7A0 (USBPORT_ControlTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000EEF0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FD60 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012B30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C0013DA0 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C00140D0 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_PdoPnP @ 0x1C00148D0 (USBPORT_PdoPnP.c)
 *     USBPORT_ProcessURB @ 0x1C0015A70 (USBPORT_ProcessURB.c)
 *     USBPORT_IsrDpc @ 0x1C0016560 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0017580 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0017760 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0017C50 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0017E30 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0018010 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C0019660 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_GetIdString @ 0x1C0019BCC (USBPORT_GetIdString.c)
 *     USBPORT_StartDevice @ 0x1C001AE4C (USBPORT_StartDevice.c)
 *     USBPORT_RuntimePMRegister @ 0x1C001BAB0 (USBPORT_RuntimePMRegister.c)
 *     MPf_GetHcCapabilities @ 0x1C001BFB0 (MPf_GetHcCapabilities.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C001C4F0 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_GetGlobalHacks @ 0x1C001C834 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001D370 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001D894 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_SelectConfiguration @ 0x1C001F1C0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_Initialize @ 0x1C00216BC (USBPORT_Initialize.c)
 *     __GSHandlerCheckCommon @ 0x1C0022A8C (__GSHandlerCheckCommon.c)
 *     USBPORT_HcReset @ 0x1C0033B08 (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x1C0033DA8 (USBPORT_IsCompanionController.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C0034470 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C00352FC (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C003543C (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C00356D4 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0035AF0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_HardResetRootPdo @ 0x1C003A88C (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C003AA0C (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C003AB4C (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E6D0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003E7A8 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003E87C (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C003E964 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_EtwWriteHcDevice @ 0x1C003EA70 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003EB34 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C003EC38 (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C003ED50 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003EEB4 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C00407F0 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C0040BF8 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x1C00416D0 (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C0041CBC (USBPORT_ValidateRootPortApi.c)
 *     USBPORTRTPM_RequestDx @ 0x1C0043010 (USBPORTRTPM_RequestDx.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0052008 (USBPORT_MakeHcdDeviceName.c)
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
