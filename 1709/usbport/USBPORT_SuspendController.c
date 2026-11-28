/*
 * XREFs of USBPORT_SuspendController @ 0x1C0003688
 * Callers:
 *     USBPORT_PdoDevicePowerIrp @ 0x1C0002420 (USBPORT_PdoDevicePowerIrp.c)
 * Callees:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001380 (USBPORT_ProcessNeoStateChangeList.c)
 *     MPf_SuspendController @ 0x1C00064F4 (MPf_SuspendController.c)
 *     USBPORT_Core_FlushController @ 0x1C00068A0 (USBPORT_Core_FlushController.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_SuspendController(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rdx
  KIRQL v6; // al
  KIRQL v7; // al

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) |= 4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  USBPORT_Core_FlushController(a1);
  USBPORT_ProcessNeoStateChangeList(a1);
  if ( (*(_DWORD *)(v1 + 1676) & 4) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v4 + 40) )
    {
      v5 = *(_QWORD *)(v4 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
      *(_DWORD *)v5 = 1937077059;
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v6);
    MPf_SuspendController(v1, 0LL);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v7);
  }
}
