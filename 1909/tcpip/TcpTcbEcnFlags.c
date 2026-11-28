/*
 * XREFs of TcpTcbEcnFlags @ 0x1C0002230
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbEcnFlags(__int64 a1, int a2, int a3)
{
  int v3; // r11d
  char v4; // r10
  unsigned int v5; // r9d
  unsigned int v7; // edx
  int v8; // r8d
  unsigned int v9; // edx

  v3 = *(_DWORD *)(a1 + 644);
  v4 = 0;
  if ( (v3 & 0x2000) == 0 )
    return v4;
  v5 = *(_DWORD *)(a1 + 644);
  if ( (v3 & 0x8000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( a3 + a2 - *(_DWORD *)(a1 + 132) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      v5 = v3 & 0xFFFF7FFF;
      *(_DWORD *)(a1 + 644) = v3 & 0xFFFF7FFF;
    }
    v4 = 0x80;
  }
LABEL_3:
  if ( (v5 & 0x4000) != 0 )
  {
    v4 |= 0x40u;
    if ( (*(_BYTE *)(a1 + 632) & 7) == 3 && *(int *)(a1 + 108) >= 4 )
    {
      v7 = *(_DWORD *)(a1 + 228);
      if ( !v7 )
      {
LABEL_17:
        *(_DWORD *)(a1 + 644) = v5 & 0xFFFFBFFF;
        return v4;
      }
      v8 = *(_DWORD *)(a1 + 584);
      if ( *(_DWORD *)(a1 + 360) - v8 >= v7 )
      {
        *(_DWORD *)(a1 + 228) = 0;
        goto LABEL_17;
      }
      v9 = v8 - *(_DWORD *)(a1 + 360) + v7;
      *(_DWORD *)(a1 + 228) = v9;
      if ( !v9 )
        goto LABEL_17;
    }
  }
  return v4;
}
