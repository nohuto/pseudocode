/*
 * XREFs of TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0119B94
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C000C958 (TcpRoundTcbRcvWnd.c)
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
