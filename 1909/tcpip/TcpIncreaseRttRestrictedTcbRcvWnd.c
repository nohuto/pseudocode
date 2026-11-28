/*
 * XREFs of TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0001AF8
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpTryToBeginTcbRcvWndTuning @ 0x1C0061824 (TcpTryToBeginTcbRcvWndTuning.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C0066CA0 (TcpRoundTcbRcvWnd.c)
 */

__int64 __fastcall TcpIncreaseRttRestrictedTcbRcvWnd(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 600) *= 8;
  TcpRoundTcbRcvWnd();
  *(_DWORD *)(a1 + 116) |= 0x800u;
  result = 128LL;
  *(_WORD *)(a1 + 122) |= 0x80u;
  return result;
}
