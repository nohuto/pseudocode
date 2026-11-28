/*
 * XREFs of TcpTcbSelectRcvScaleFactor @ 0x1C013D664
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpTcbApplyRcvScaleFactor @ 0x1C013C534 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpSelectRcvScaleFactor @ 0x1C014A7D8 (TcpSelectRcvScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvScaleFactor(*(_QWORD *)(a1 + 16), a1 + 648);
  TcpTcbApplyRcvScaleFactor(a1, v2);
}
