/*
 * XREFs of __security_check_cookie @ 0x1C0022420
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002848 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FdoDevicePowerState @ 0x1C0002CEC (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C0004304 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C0005DF4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C0008A9C (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0009B10 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C0009DF0 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C000B31C (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C000B3C0 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C820 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000CDD4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D978 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DBF0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_ControlTransfer @ 0x1C000E890 (USBPORT_ControlTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000EFE0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FAB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00123B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C0013630 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C001396C (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 *     USBPORT_ProcessURB @ 0x1C0015320 (USBPORT_ProcessURB.c)
 *     USBPORT_IsrDpc @ 0x1C0015C90 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016C90 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0016F20 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0017410 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0017690 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0017920 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C0019040 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_GetIdString @ 0x1C00195CC (USBPORT_GetIdString.c)
 *     USBPORT_StartDevice @ 0x1C001A404 (USBPORT_StartDevice.c)
 *     USBPORT_RuntimePMRegister @ 0x1C001B068 (USBPORT_RuntimePMRegister.c)
 *     MPf_GetHcCapabilities @ 0x1C001B578 (MPf_GetHcCapabilities.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C001BAC0 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_GetGlobalHacks @ 0x1C001BE10 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001CD24 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001D238 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_SelectConfiguration @ 0x1C001EBF0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_Initialize @ 0x1C00210BC (USBPORT_Initialize.c)
 *     __GSHandlerCheckCommon @ 0x1C002267C (__GSHandlerCheckCommon.c)
 *     USBPORT_HcReset @ 0x1C0032F38 (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x1C00331E8 (USBPORT_IsCompanionController.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00338B0 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0034750 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0034884 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0034B14 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034F60 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_HardResetRootPdo @ 0x1C0039D24 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0039EA4 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C0039FE0 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003DB80 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003DC58 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003DD30 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C003DE18 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_EtwWriteHcDevice @ 0x1C003DF24 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003DFE8 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C003E0EC (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C003E204 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003E368 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003FCA4 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C00400BC (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x1C0040B90 (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C0041180 (USBPORT_ValidateRootPortApi.c)
 *     USBPORTRTPM_RequestDx @ 0x1C0042520 (USBPORTRTPM_RequestDx.c)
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
