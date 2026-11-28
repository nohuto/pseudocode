/*
 * XREFs of PciBus_PoFxActive @ 0x1C000BCF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C000BE24 (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C000BF1C (PciBus_ProcessDeferredPmeEvents.c)
 */

void __fastcall PciBus_PoFxActive(__int64 a1)
{
  KIRQL v2; // di
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 **v5; // r8

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 856), 4, 5, 11, (__int64)&WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
  PciBus_ProcessDeferredPmeEvents(a1);
  PciBus_SignalWorkerRetireD0Irps(a1);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
  if ( (*(_DWORD *)(a1 + 728) & 0x10000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10000000uLL);
    v3 = (__int64 *)(a1 + 528);
    v4 = *(_QWORD *)(a1 + 136) + 1216LL;
    v5 = *(__int64 ***)(*(_QWORD *)(a1 + 136) + 1224LL);
    if ( *v5 != (__int64 *)v4 )
      __fastfail(3u);
    *v3 = v4;
    *(_QWORD *)(a1 + 536) = v5;
    *v5 = v3;
    *(_QWORD *)(v4 + 8) = v3;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1456LL), 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL), v2);
}
