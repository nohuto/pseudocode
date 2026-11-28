/*
 * XREFs of TcpTcbApplyRcvScaleFactor @ 0x1C00F8824
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C00F8E04 (TcpTcbSelectRcvScaleFactor.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C008EAF4 (TcpRoundTcbRcvWnd.c)
 */

void __fastcall TcpTcbApplyRcvScaleFactor(__int64 a1, char a2)
{
  bool v2; // zf
  unsigned int v4; // eax
  unsigned int v5; // edx

  v2 = (*(_BYTE *)(a1 + 609) & 2) == 0;
  *(_BYTE *)(a1 + 617) = a2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(a1 + 576);
    v5 = 1 << a2;
    if ( v4 <= v5 )
      v4 = v5;
    *(_DWORD *)(a1 + 576) = v4;
    TcpRoundTcbRcvWnd(a1);
    *(_DWORD *)(a1 + 116) |= 0x800u;
  }
}
