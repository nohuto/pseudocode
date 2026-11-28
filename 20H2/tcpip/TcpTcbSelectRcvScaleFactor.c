/*
 * XREFs of TcpTcbSelectRcvScaleFactor @ 0x1C0107F3C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpTcbApplyRcvScaleFactor @ 0x1C0107AB8 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpSelectRcvScaleFactor @ 0x1C0119BF0 (TcpSelectRcvScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvScaleFactor(*(_QWORD *)(a1 + 16), a1 + 648);
  TcpTcbApplyRcvScaleFactor(a1, v2);
}
