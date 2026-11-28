/*
 * XREFs of USBPORT_RefRootHubPdo @ 0x1C00093D4
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002CEC (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_SendSynchronousUsbIoctlRequest @ 0x1C0004160 (USBPORT_SendSynchronousUsbIoctlRequest.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C0009214 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 *     ReadUsb2CfgFlag @ 0x1C0020800 (ReadUsb2CfgFlag.c)
 *     USBPORT_InvokeRhCallback @ 0x1C0020A74 (USBPORT_InvokeRhCallback.c)
 *     USBPORT_StopDevice @ 0x1C00333AC (USBPORT_StopDevice.c)
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C0035400 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00393CC (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003EAD4 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003F79C (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x1C003FF14 (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserGetRootHubName @ 0x1C0040340 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_UserPowerInformation @ 0x1C00405D0 (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_iRefRootHubPdo @ 0x1C000A560 (USBPORT_iRefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RefRootHubPdo(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // di
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = USBPORT_iRefRootHubPdo(a1, a2);
  v7 = (KSPIN_LOCK *)(v2 + 1048);
  v8 = v6;
  KeReleaseSpinLock(v7, v5);
  return v8;
}
