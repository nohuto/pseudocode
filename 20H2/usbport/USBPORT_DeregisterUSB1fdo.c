/*
 * XREFs of USBPORT_DeregisterUSB1fdo @ 0x1C003DAEC
 * Callers:
 *     USBPORT_StopDevice @ 0x1C00333AC (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DeregisterUSB1fdo(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v2; // al
  _QWORD *v3; // rbx
  __int64 v4; // r8
  _QWORD *v5; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  v3 = (_QWORD *)(v1 + 5272);
  v4 = *(_QWORD *)(v1 + 5272);
  if ( *(_QWORD *)(v4 + 8) != v1 + 5272 || (v5 = *(_QWORD **)(v1 + 5280), (_QWORD *)*v5 != v3) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v2);
  *(_DWORD *)(v1 + 1328) &= ~0x200u;
  *(_QWORD *)(v1 + 5280) = 0LL;
  *v3 = 0LL;
}
