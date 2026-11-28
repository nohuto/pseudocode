/*
 * XREFs of TcpInitializeTimerSynTcb @ 0x1C014209C
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1C01420D4 (TcpInspectConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C01451BC (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpInitializeTimerSynTcb(__int64 a1)
{
  *(_BYTE *)(a1 + 130) |= 2u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  return RtlInitializeTimerWheelEntry(0LL, a1 + 176, 0LL, 0LL);
}
