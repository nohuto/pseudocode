/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd @ 0x1C009C064
 * Callers:
 *     TcpDeliverInput @ 0x1C0005D70 (TcpDeliverInput.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpComputeTcbRcvWnd @ 0x1C005D9E8 (TcpComputeTcbRcvWnd.c)
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2, char a3)
{
  int v3; // eax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r11d

  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 0x800) == 0 )
    return 0;
  if ( (v3 & 0x2000) != 0 )
    return 0;
  if ( (v3 & 0x4000) != 0 )
    return 0;
  v6 = TcpComputeTcbRcvWnd(a1);
  if ( v8 == v6 )
    return 0;
  *(_DWORD *)(v7 + 116) |= 0x2000u;
  if ( !a3 )
    TcpTcbDelay(v7, a2);
  return 1;
}
