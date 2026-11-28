/*
 * XREFs of PciBus_S0D0 @ 0x1C00159D0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C000BE14 (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C000BF0C (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001E2E0 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBus_S0D0(__int64 a1)
{
  __int64 v1; // rax
  KIRQL v3; // di
  __int64 *v4; // rdx
  __int64 v5; // rcx
  __int64 **v6; // r8

  v1 = *(_QWORD *)(a1 + 144);
  if ( v1 && *(_QWORD *)(v1 + 928) )
    ExpressDownstreamSwitchPortEnableInterrupts();
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFF7FFuLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 408) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 408), 0);
  *(_QWORD *)(a1 + 408) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
  if ( (*(_DWORD *)(a1 + 728) & 0x10000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10000000uLL);
    v4 = (__int64 *)(a1 + 528);
    v5 = *(_QWORD *)(a1 + 136) + 1216LL;
    v6 = *(__int64 ***)(*(_QWORD *)(a1 + 136) + 1224LL);
    if ( *v6 != (__int64 *)v5 )
      __fastfail(3u);
    *v4 = v5;
    *(_QWORD *)(a1 + 536) = v6;
    *v6 = v4;
    *(_QWORD *)(v5 + 8) = v4;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1456LL), 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL), v3);
  PciBus_ProcessDeferredPmeEvents(a1);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 848));
  PciBus_SignalWorkerRetireD0Irps(a1);
  return 12LL;
}
