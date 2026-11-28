/*
 * XREFs of TcpInvokeCcb @ 0x1C013BAC8
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C004E790 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C01451BC (TcpCompleteAcceptSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0146148 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0146454 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C014659C (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall TcpInvokeCcb(__int16 a1, int a2, int a3, __int64 a4, __int64 a5, __int16 a6, __int16 a7, int a8)
{
  __int64 v12; // rcx
  _QWORD Argument2[6]; // [rsp+20h] [rbp-30h] BYREF

  memset(Argument2, 0, sizeof(Argument2));
  v12 = *(_QWORD *)(a4 + 16);
  LOWORD(Argument2[0]) = a1;
  HIDWORD(Argument2[0]) = a2;
  LODWORD(Argument2[1]) = a3;
  Argument2[2] = *(_QWORD *)v12;
  Argument2[3] = a5;
  LOWORD(Argument2[4]) = a6;
  WORD1(Argument2[4]) = a7;
  HIDWORD(Argument2[4]) = *(_DWORD *)(v12 + 8);
  LODWORD(Argument2[5]) = a8;
  HIDWORD(Argument2[5]) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
}
