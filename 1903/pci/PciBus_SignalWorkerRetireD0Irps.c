/*
 * XREFs of PciBus_SignalWorkerRetireD0Irps @ 0x1C000BE24
 * Callers:
 *     PciBus_PoFxActive @ 0x1C000BCF0 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x1C00159D0 (PciBus_S0D0.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 */

void __fastcall PciBus_SignalWorkerRetireD0Irps(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si
  int v4; // r8d
  int v5; // r9d

  v1 = (KSPIN_LOCK *)(a1 + 576);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 576));
  if ( (*(_DWORD *)(a1 + 728) & 0x400LL) != 0
    || IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x74523044, File, 1u, 0x20u) < 0 )
  {
    KeReleaseSpinLock(v1, v3);
  }
  else
  {
    PciBus_PowerReference(a1, 8, v4, v5);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x400uLL);
    KeReleaseSpinLock(v1, v3);
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1184LL),
      (PLIST_ENTRY)(a1 + 512),
      (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1384LL), 0, 0);
  }
}
