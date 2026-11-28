/*
 * XREFs of PciBus_StirringD0 @ 0x1C0015260
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C001498C (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001B600 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBus_StirringD0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 && *(_QWORD *)(v2 + 672) )
    ExpressDownstreamSwitchPortEnableInterrupts();
  _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x100uLL);
  PciBus_ProcessDeferredPmeEvents(a1);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 768));
  return 12LL;
}
