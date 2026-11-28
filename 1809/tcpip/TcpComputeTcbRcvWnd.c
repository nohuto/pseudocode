/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1C00CEBF4
 * Callers:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C014A8F0 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1)
{
  int v1; // r8d
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // ecx

  v1 = *(_DWORD *)(a1 + 116);
  if ( (v1 & 0x800) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 544);
    LODWORD(v4) = 0;
    if ( v3 )
      v4 = *(_QWORD *)(v3 + 24);
    v5 = *(_DWORD *)(a1 + 424);
    v6 = *(_DWORD *)(a1 + 648) - *(_DWORD *)(a1 + 464) - v4;
    v7 = *(_DWORD *)(a1 + 648) >> 1;
    if ( v7 >= *(_DWORD *)(a1 + 164) )
      v7 = *(_DWORD *)(a1 + 164);
    if ( (int)(v6 - v5) >= (int)v7 )
    {
      *(_DWORD *)(a1 + 424) = v6;
      v5 = v6;
    }
    *(_DWORD *)(a1 + 116) = v1 & 0xFFFFF7FF;
  }
  else
  {
    return *(unsigned int *)(a1 + 424);
  }
  return v5;
}
