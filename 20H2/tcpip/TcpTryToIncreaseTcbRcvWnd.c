/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd @ 0x1C00A3004
 * Callers:
 *     TcpDeliverInput @ 0x1C000EE50 (TcpDeliverInput.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C000912C (TcpTcbDelay.c)
 *     TcpComputeTcbRcvWnd @ 0x1C000B1BC (TcpComputeTcbRcvWnd.c)
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(_DWORD *a1, __int64 a2, char a3)
{
  int v3; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r11d

  v3 = a1[29];
  v5 = a2;
  if ( (v3 & 0x800) == 0 )
    return 0;
  if ( (v3 & 0x2000) != 0 )
    return 0;
  if ( (v3 & 0x4000) != 0 )
    return 0;
  v6 = TcpComputeTcbRcvWnd(a1, a2);
  if ( v8 == v6 )
    return 0;
  *(_DWORD *)(v7 + 116) |= 0x2000u;
  if ( !a3 )
    TcpTcbDelay(v7, v5);
  return 1;
}
