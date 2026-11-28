/*
 * XREFs of USBPORT_SuspendDM_Timer @ 0x1C00052E4
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002BD0 (USBPORT_FdoDevicePowerState.c)
 * Callees:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C00013A0 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_SuspendDM_Timer(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v3; // al
  KSPIN_LOCK *v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v4 = (KSPIN_LOCK *)(v1 + 2336);
  if ( *(_DWORD *)(v1 + 1336) == 2 )
  {
    *(_DWORD *)(v1 + 1336) = 5;
    KeReleaseSpinLock(v4, v3);
    KeCancelTimer((PKTIMER)(v1 + 2472));
    USBPORT_ProcessNeoStateChangeList(a1);
  }
  else
  {
    KeReleaseSpinLock(v4, v3);
  }
}
