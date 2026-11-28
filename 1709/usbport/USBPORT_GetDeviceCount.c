/*
 * XREFs of USBPORT_GetDeviceCount @ 0x1C003AE50
 * Callers:
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DA18 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x1C003DC7C (USBPORT_UserGetBusStatistics0.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_GetDeviceCount(__int64 a1)
{
  ULONG_PTR v1; // rbx
  unsigned int v2; // edi
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // al
  _QWORD **v5; // rbx
  KIRQL v6; // dl
  _QWORD *v7; // rax

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = (KSPIN_LOCK *)(v1 + 4672);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
  v5 = (_QWORD **)(v1 + 4640);
  v6 = v4;
  v7 = v5;
  if ( *v5 != v5 )
    v7 = *v5;
  while ( v7 != v5 )
  {
    v7 = (_QWORD *)*v7;
    ++v2;
  }
  KeReleaseSpinLock(v3, v6);
  return v2;
}
