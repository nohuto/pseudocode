/*
 * XREFs of sub_180314FF0 @ 0x180314FF0
 * Callers:
 *     sub_180305E40 @ 0x180305E40 (sub_180305E40.c)
 *     sub_180307380 @ 0x180307380 (sub_180307380.c)
 *     sub_180316038 @ 0x180316038 (sub_180316038.c)
 * Callees:
 *     sub_18030B374 @ 0x18030B374 (sub_18030B374.c)
 *     sub_180315498 @ 0x180315498 (sub_180315498.c)
 *     sub_1803170A0 @ 0x1803170A0 (sub_1803170A0.c)
 */

void __fastcall sub_180314FF0(__int64 a1, char a2)
{
  char v3; // cl
  int v4; // r8d
  int v5; // eax

  v3 = a2 & 1;
  if ( *(_BYTE *)(a1 + 155) && (!v3 || v3 == *(_BYTE *)(a1 + 158)) )
  {
    v4 = a2 & 2;
    if ( v3 )
    {
      v5 = sub_1803170A0(a1, v4 != 0);
    }
    else
    {
      if ( (a2 & 2) == 0 )
      {
LABEL_9:
        *(_WORD *)(a1 + 155) = 0;
        *(_DWORD *)(a1 + 8) = 0;
        if ( *(_BYTE *)(a1 + 153) )
          sub_18030B320(a1, 1, v4);
        else
          sub_18030B374(a1, *(double *)"", 0.1, 20, *(double *)"", 0.1, 20);
        return;
      }
      v5 = sub_180315498(a1);
    }
    if ( v5 < 0 )
      return;
    goto LABEL_9;
  }
}
