/*
 * XREFs of PciBus_PoFxActive @ 0x1C0009C70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C0009D68 (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C001498C (PciBus_ProcessDeferredPmeEvents.c)
 */

void __fastcall PciBus_PoFxActive(__int64 a1)
{
  KIRQL v2; // di
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 **v5; // r8

  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 776), 4, 5, 11, (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 552), 0, 0);
  PciBus_ProcessDeferredPmeEvents(a1);
  PciBus_SignalWorkerRetireD0Irps(a1);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
  if ( (*(_DWORD *)(a1 + 656) & 0x10000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x10000000uLL);
    v3 = (__int64 *)(a1 + 480);
    v4 = *(_QWORD *)(a1 + 88) + 1216LL;
    v5 = *(__int64 ***)(*(_QWORD *)(a1 + 88) + 1224LL);
    if ( *v5 != (__int64 *)v4 )
      __fastfail(3u);
    *v3 = v4;
    *(_QWORD *)(a1 + 488) = v5;
    *v5 = v3;
    *(_QWORD *)(v4 + 8) = v3;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1456LL), 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL), v2);
}
