/*
 * XREFs of __security_check_cookie @ 0x1C0022960
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002754 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FdoDevicePowerState @ 0x1C0002BD0 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C00041D4 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C00070A4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_IsrDpc @ 0x1C0007A90 (USBPORT_IsrDpc.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C0008DA0 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0009DC0 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C000A140 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C000B638 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C000B6D0 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C000BDB0 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000CC90 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D244 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DF10 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_ControlTransfer @ 0x1C000EB90 (USBPORT_ControlTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000F2E0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0010130 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C00141C0 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_PdoPnP @ 0x1C0014C60 (USBPORT_PdoPnP.c)
 *     USBPORT_ProcessURB @ 0x1C0015C30 (USBPORT_ProcessURB.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C00171E0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0017450 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0017930 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0017BA0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0017E10 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C00195D0 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0019B2C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_GetIdString @ 0x1C0019BC0 (USBPORT_GetIdString.c)
 *     USBPORT_StartDevice @ 0x1C001AE28 (USBPORT_StartDevice.c)
 *     USBPORT_RuntimePMRegister @ 0x1C001BAAC (USBPORT_RuntimePMRegister.c)
 *     MPf_GetHcCapabilities @ 0x1C001BF9C (MPf_GetHcCapabilities.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C001C4AC (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_GetGlobalHacks @ 0x1C001C7D8 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001D2F8 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001D810 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_SelectConfiguration @ 0x1C001F170 (USBPORT_SelectConfiguration.c)
 *     USBPORT_Initialize @ 0x1C002164C (USBPORT_Initialize.c)
 *     __GSHandlerCheckCommon @ 0x1C00229DC (__GSHandlerCheckCommon.c)
 *     USBPORT_HcReset @ 0x1C0033BF8 (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x1C0033EA8 (USBPORT_IsCompanionController.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C0034540 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C00353F0 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0035524 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0035794 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0035BB0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_HardResetRootPdo @ 0x1C003A92C (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C003AA9C (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C003ABD0 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E740 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003E818 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003E8EC (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C003E9D4 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_EtwWriteHcDevice @ 0x1C003EAE0 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003EBA4 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C003ECA8 (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C003EDC0 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003EF24 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C004084C (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C0040C4C (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x1C004171C (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C0041D08 (USBPORT_ValidateRootPortApi.c)
 *     USBPORTRTPM_RequestDx @ 0x1C0043050 (USBPORTRTPM_RequestDx.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0053008 (USBPORT_MakeHcdDeviceName.c)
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
