/*
 * XREFs of TcpTcbSelectRcvScaleFactor @ 0x1C013F61C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpTcbApplyRcvScaleFactor @ 0x1C013F114 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpSelectRcvScaleFactor @ 0x1C014DBA8 (TcpSelectRcvScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvScaleFactor(*(_QWORD *)(a1 + 16), a1 + 600);
  TcpTcbApplyRcvScaleFactor(a1, v2);
}
