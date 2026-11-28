/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1C0002280
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00CC254 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C00022EC (TcpTotalAvailableTcbInput.c)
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
    v4 = TcpTotalAvailableTcbInput(a1, a2, (unsigned int)a1[150]);
    v2 = v5[94];
    v8 = v7 - v4;
    v9 = v7 >> 1;
    if ( v9 >= v5[41] )
      v9 = v5[41];
    if ( (int)(v8 - v2) >= (int)v9 )
    {
      v5[94] = v8;
      v2 = v8;
    }
    v5[29] = v6 & 0xFFFFF7FF;
  }
  else
  {
    return (unsigned int)a1[94];
  }
  return v2;
}
