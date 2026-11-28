/*
 * XREFs of TcpTcbEcnCodepoint @ 0x1C006B588
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbEcnCodepoint(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // eax
  unsigned int v6; // ecx
  __int16 v7; // cx
  unsigned int v8; // ecx

  v4 = *(_DWORD *)(a1 + 620);
  if ( (v4 & 0x4000) != 0
    && (v7 = *(_WORD *)(a1 + 120), LOBYTE(v4) = (v4 & 0x40000) == 0, (((v7 & 0x20) == 0) & (unsigned __int8)v4) != 0) )
  {
    if ( (v7 & 1) != 0 || a3 + a2 - *(_DWORD *)(a1 + 132) > 0 )
    {
      v8 = *(_DWORD *)(a4 + 12) & 0xFFFFFFFC | 2;
      *(_DWORD *)(a4 + 12) = v8;
      v6 = v8 & 0xFFFFFFDF;
    }
    else
    {
      *(_DWORD *)(a4 + 12) &= 0xFFFFFFFC;
      v6 = *(_DWORD *)(a4 + 12) & 0xFFFFFFDF;
      if ( a3 )
      {
        v4 = (*(_DWORD *)(a1 + 620) >> 9) & 0x20;
        v6 |= v4;
      }
    }
  }
  else
  {
    *(_DWORD *)(a4 + 12) &= 0xFFFFFFFC;
    v4 = *(_DWORD *)(a4 + 12);
    v6 = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)(*(_DWORD *)(a1 + 620) >> 9)) & 0x20;
  }
  *(_DWORD *)(a4 + 12) = v6;
  return v4;
}
