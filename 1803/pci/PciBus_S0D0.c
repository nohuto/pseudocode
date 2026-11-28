/*
 * XREFs of PciBus_S0D0 @ 0x1C0014BB0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C0009D68 (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C001498C (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001B600 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBus_S0D0(__int64 a1)
{
  __int64 v1; // rax
  KIRQL v3; // di
  __int64 *v4; // rdx
  __int64 v5; // rcx
  __int64 **v6; // r8

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 && *(_QWORD *)(v1 + 672) )
    ExpressDownstreamSwitchPortEnableInterrupts();
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFFFFFFFF7FFuLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 360) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 360), 0);
  *(_QWORD *)(a1 + 360) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x100uLL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
  if ( (*(_DWORD *)(a1 + 656) & 0x10000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x10000000uLL);
    v4 = (__int64 *)(a1 + 480);
    v5 = *(_QWORD *)(a1 + 88) + 1216LL;
    v6 = *(__int64 ***)(*(_QWORD *)(a1 + 88) + 1224LL);
    if ( *v6 != (__int64 *)v5 )
      __fastfail(3u);
    *v4 = v5;
    *(_QWORD *)(a1 + 488) = v6;
    *v6 = v4;
    *(_QWORD *)(v5 + 8) = v4;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1456LL), 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL), v3);
  PciBus_ProcessDeferredPmeEvents(a1);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 552), 0, 0);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 768));
  PciBus_SignalWorkerRetireD0Irps(a1);
  return 12LL;
}
