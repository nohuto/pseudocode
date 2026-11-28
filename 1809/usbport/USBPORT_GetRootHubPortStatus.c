/*
 * XREFs of USBPORT_GetRootHubPortStatus @ 0x1C000D100
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002754 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FdoDevicePowerState @ 0x1C0002BD0 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000CE84 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_HardResetRootPdo @ 0x1C003A92C (USBPORT_HardResetRootPdo.c)
 *     USBPORT_UserClearRootPortFeature @ 0x1C003AF7C (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C003B4B8 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003F860 (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x1C004122C (USBPORT_UserRawResetPort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_GetRootHubPortStatus(__int64 a1, unsigned __int16 a2, int *a3)
{
  KSPIN_LOCK *v3; // r15
  unsigned int v7; // r14d
  unsigned __int16 v8; // bp
  KIRQL v9; // r12
  int v11; // ecx

  v3 = (KSPIN_LOCK *)(a1 + 4704);
  v7 = 0;
  v8 = a2 - 1;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4704));
  if ( *(_BYTE *)(a1 + 6004) )
  {
    if ( v8 > 0xFu )
      v11 = 256;
    else
      v11 = *(_DWORD *)(a1 + 4LL * a2 + 6004);
    *a3 = v11;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)(a1 + 1096) + 320LL))(
           *(_QWORD *)(a1 + 1088),
           a2,
           a3);
    if ( v8 <= 0xFu )
      *a3 |= *(_DWORD *)(a1 + 4LL * a2 + 6004);
  }
  KeReleaseSpinLock(v3, v9);
  return v7;
}
