/*
 * XREFs of PciBus_PoFxIdle @ 0x1C000D350
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PoFxIdle(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 856), a2, 5, 12, (__int64)&WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids);
  }
  KeClearEvent((PRKEVENT)(a1 + 600));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFEFFuLL);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 848), v2);
}
