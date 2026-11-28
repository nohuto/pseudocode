/*
 * XREFs of TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C014A780
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpTryToBeginTcbRcvWndTuning @ 0x1C0093D18 (TcpTryToBeginTcbRcvWndTuning.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C00DF054 (TcpRoundTcbRcvWnd.c)
 */

__int64 __fastcall TcpIncreaseRttRestrictedTcbRcvWnd(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 648) *= 8;
  TcpRoundTcbRcvWnd(a1);
  *(_DWORD *)(a1 + 116) |= 0x800u;
  result = 128LL;
  *(_WORD *)(a1 + 122) |= 0x80u;
  return result;
}
