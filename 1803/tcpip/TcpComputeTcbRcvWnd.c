/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1C006B654
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0110A20 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1)
{
  unsigned int v1; // edx
  int v3; // eax
  _DWORD *v4; // rcx
  int v5; // r9d
  unsigned int v6; // r8d
  unsigned int v7; // r10d
  unsigned int v8; // r8d

  if ( (*(_DWORD *)(a1 + 116) & 0x800) != 0 )
  {
    v3 = TcpTotalAvailableTcbInput(a1);
    v1 = v4[90];
    v7 = v6 - v3;
    v8 = v6 >> 1;
    if ( v8 >= v4[41] )
      v8 = v4[41];
    if ( (int)(v7 - v1) >= (int)v8 )
    {
      v4[90] = v7;
      v1 = v7;
    }
    v4[29] = v5 & 0xFFFFF7FF;
  }
  else
  {
    return *(unsigned int *)(a1 + 360);
  }
  return v1;
}
