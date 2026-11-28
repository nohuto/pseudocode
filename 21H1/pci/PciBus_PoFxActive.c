/*
 * XREFs of PciBus_PoFxActive @ 0x1C00037C0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C00038F8 (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C00039F0 (PciBus_ProcessDeferredPmeEvents.c)
 *     WPP_RECORDER_SF_i @ 0x1C0003AB4 (WPP_RECORDER_SF_i.c)
 */

void __fastcall PciBus_PoFxActive(__int64 a1, int a2, int a3)
{
  KIRQL v4; // di
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 **v7; // r8

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 872), a2, a3, 11);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
  PciBus_ProcessDeferredPmeEvents(a1);
  PciBus_SignalWorkerRetireD0Irps(a1);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
  if ( (*(_DWORD *)(a1 + 728) & 0x10000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10000000uLL);
    v5 = (__int64 *)(a1 + 528);
    v6 = *(_QWORD *)(a1 + 136) + 1216LL;
    v7 = *(__int64 ***)(*(_QWORD *)(a1 + 136) + 1224LL);
    if ( *v7 != (__int64 *)v6 )
      __fastfail(3u);
    *v5 = v6;
    *(_QWORD *)(a1 + 536) = v7;
    *v7 = v5;
    *(_QWORD *)(v6 + 8) = v5;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1456LL), 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL), v4);
}
