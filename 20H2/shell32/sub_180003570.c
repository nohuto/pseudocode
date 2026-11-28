/*
 * XREFs of sub_180003570 @ 0x180003570
 * Callers:
 *     sub_180002BE0 @ 0x180002BE0 (sub_180002BE0.c)
 *     sub_180002FE0 @ 0x180002FE0 (sub_180002FE0.c)
 *     sub_1800030B0 @ 0x1800030B0 (sub_1800030B0.c)
 *     sub_180436020 @ 0x180436020 (sub_180436020.c)
 * Callees:
 *     sub_180003610 @ 0x180003610 (sub_180003610.c)
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 */

__int64 __fastcall sub_180003570(__int64 a1, char a2, int a3, int a4, int a5)
{
  int v5; // edx
  __int64 v9; // rcx
  int v11; // eax

  v5 = a2 & 0x2C;
  switch ( v5 )
  {
    case 4:
      goto LABEL_11;
    case 8:
      goto LABEL_9;
    case 12:
    case 32:
LABEL_10:
      a5 = 4;
      return a3 & (unsigned int)a5;
  }
  v9 = *(_QWORD *)(a1 + 64);
  if ( v9 )
  {
    v11 = a4 & sub_180003718(v9, (unsigned __int16)word_1806D54CC, 0LL);
    if ( v11 || (v11 = a4 & sub_180003610(*(_QWORD *)(a1 + 64))) != 0 )
    {
      if ( (v11 & 2) == 0 )
      {
        if ( (v11 & 1) == 0 )
        {
          if ( (v11 & 4) == 0 )
            return a3 & (unsigned int)a5;
          goto LABEL_10;
        }
LABEL_9:
        a5 = 1;
        return a3 & (unsigned int)a5;
      }
LABEL_11:
      a5 = 2;
    }
  }
  return a3 & (unsigned int)a5;
}
