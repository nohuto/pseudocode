/*
 * XREFs of sub_1801F5D1C @ 0x1801F5D1C
 * Callers:
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 *     sub_1801E7084 @ 0x1801E7084 (sub_1801E7084.c)
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_180070720 @ 0x180070720 (sub_180070720.c)
 *     sub_1801EBD80 @ 0x1801EBD80 (sub_1801EBD80.c)
 *     sub_1801FD3C4 @ 0x1801FD3C4 (sub_1801FD3C4.c)
 */

char __fastcall sub_1801F5D1C(__int64 a1, char a2, _DWORD *a3, char a4)
{
  int v8; // eax
  int v9; // r14d

  v8 = sub_1801EBD80(a1 + 8);
  if ( !v8 )
  {
    v9 = sub_18006BF40(*(_QWORD *)(a1 + 1304));
    v8 = sub_1801FD3C4(a1);
    if ( v8 || (v8 = sub_180070720(a1 + 400)) == 0 && (LOBYTE(v8) = v9 - 3, (unsigned int)(v9 - 3) <= 1) )
    {
      if ( (a4 & 2) != 0 )
      {
        LOBYTE(v8) = a2 & 0x2D;
        if ( (a2 & 0x2D) == 1 )
        {
          *a3 = 2;
        }
        else if ( (a2 & 2) != 0 )
        {
          *a3 |= 2u;
        }
      }
    }
    else if ( (a4 & 1) != 0 )
    {
      *a3 &= ~2u;
      if ( (a2 & 0x2D) == 1 )
        *a3 = 0;
    }
  }
  return v8;
}
