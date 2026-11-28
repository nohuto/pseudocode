/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1C000B1BC
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00A3004 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0080988 (TcpTotalAvailableTcbInput.c)
 */

__int64 __fastcall TcpComputeTcbRcvWnd(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // edx
  int v4; // eax
  _DWORD *v5; // rcx
  int v6; // r9d
  unsigned int v7; // r8d
  unsigned int v8; // r10d
  unsigned int v9; // r8d

  if ( (a1[29] & 0x800) != 0 )
  {
    v4 = TcpTotalAvailableTcbInput(a1, a2, (unsigned int)a1[162]);
    v2 = v5[106];
    v8 = v7 - v4;
    v9 = v7 >> 1;
    if ( v9 >= v5[41] )
      v9 = v5[41];
    if ( (int)(v8 - v2) >= (int)v9 )
    {
      v5[106] = v8;
      v2 = v8;
    }
    v5[29] = v6 & 0xFFFFF7FF;
  }
  else
  {
    return (unsigned int)a1[106];
  }
  return v2;
}
