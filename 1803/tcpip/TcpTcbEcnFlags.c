/*
 * XREFs of TcpTcbEcnFlags @ 0x1C006B61C
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbEcnFlags(__int64 a1, int a2, int a3)
{
  int v3; // r11d
  char v4; // r10
  unsigned int v6; // r9d
  unsigned int v7; // edx
  int v8; // r8d
  unsigned int v9; // edx

  v3 = *(_DWORD *)(a1 + 620);
  v4 = 0;
  if ( (v3 & 0x4000) == 0 )
    return v4;
  v6 = *(_DWORD *)(a1 + 620);
  if ( (v3 & 0x10000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( a3 + a2 - *(_DWORD *)(a1 + 132) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_4;
      v6 = v3 & 0xFFFEFFFF;
      *(_DWORD *)(a1 + 620) = v3 & 0xFFFEFFFF;
    }
    v4 = 0x80;
  }
LABEL_4:
  if ( (v6 & 0x8000) != 0 )
  {
    v4 |= 0x40u;
    if ( (*(_BYTE *)(a1 + 608) & 7) == 3 && *(int *)(a1 + 108) >= 4 )
    {
      v7 = *(_DWORD *)(a1 + 220);
      if ( v7 )
      {
        v8 = *(_DWORD *)(a1 + 560);
        if ( *(_DWORD *)(a1 + 344) - v8 < v7 )
        {
          v9 = v8 - *(_DWORD *)(a1 + 344) + v7;
          *(_DWORD *)(a1 + 220) = v9;
          if ( v9 )
            return v4;
        }
        else
        {
          *(_DWORD *)(a1 + 220) = 0;
        }
      }
      *(_DWORD *)(a1 + 620) = v6 & 0xFFFF7FFF;
    }
  }
  return v4;
}
