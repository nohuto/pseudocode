/*
 * XREFs of USBPORT_DerefRootHubPdo @ 0x1C000A314
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002BD0 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_SendSynchronousUsbIoctlRequest @ 0x1C0004040 (USBPORT_SendSynchronousUsbIoctlRequest.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C00094F0 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_FdoPnP @ 0x1C00145AC (USBPORT_FdoPnP.c)
 *     ReadUsb2CfgFlag @ 0x1C0020DA0 (ReadUsb2CfgFlag.c)
 *     USBPORT_InvokeRhCallback @ 0x1C0021010 (USBPORT_InvokeRhCallback.c)
 *     USBPORT_SetRootHubPdo @ 0x1C002253C (USBPORT_SetRootHubPdo.c)
 *     USBPORT_StopDevice @ 0x1C0034040 (USBPORT_StopDevice.c)
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C0036050 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C0039FCC (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003F684 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C0040344 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x1C0040AB0 (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserGetRootHubName @ 0x1C0040ED4 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_UserPowerInformation @ 0x1C004115C (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DerefRootHubPdo(__int64 a1, _QWORD *a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 v5; // rbp
  ULONG_PTR v6; // rdi
  KIRQL v7; // r14

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  USBPORT_AssertSig(v3);
  v6 = a2[8];
  USBPORT_AssertSig(v6);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1048));
  if ( (unsigned int)v5 <= 0x13 )
    --*(_DWORD *)(v6 + 4 * v5 + 1156);
  ObfDereferenceObject(a2);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 1048), v7);
}
