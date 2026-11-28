/*
 * XREFs of sub_1800A8294 @ 0x1800A8294
 * Callers:
 *     sub_18003CC60 @ 0x18003CC60 (sub_18003CC60.c)
 *     sub_180523988 @ 0x180523988 (sub_180523988.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A8294(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v8; // edx
  __int64 v9; // r9
  unsigned int v10; // r11d
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  unsigned __int8 v13; // dl
  unsigned __int8 v14; // si
  __int64 v15; // rcx
  __int64 v16; // r11
  __int64 v17; // r11
  __int64 v18; // r11

  v8 = 4 * ((a3 + 2) / 3) + 1;
  *a6 = v8;
  if ( !a5 && !a4 )
    return 0LL;
  if ( a5 >= v8 )
  {
    LODWORD(v9) = 0;
    v10 = 0;
    if ( a3 )
    {
      do
      {
        v11 = (unsigned int)v9;
        v9 = (unsigned int)(v9 + 1);
        v12 = *(unsigned __int8 *)(v11 + a2);
        if ( (unsigned int)v9 >= a3 )
        {
          v13 = 0;
        }
        else
        {
          _mm_lfence();
          v13 = *(_BYTE *)(v9 + a2);
          v9 = (unsigned int)(v9 + 1);
        }
        if ( (unsigned int)v9 >= a3 )
        {
          v14 = 0;
        }
        else
        {
          _mm_lfence();
          v14 = *(_BYTE *)(v9 + a2);
          LODWORD(v9) = v9 + 1;
        }
        v15 = v10;
        v16 = v10 + 1;
        *(_WORD *)(a4 + 2 * v15) = aAbcdefghijklmn_0[v12 >> 2];
        *(_WORD *)(a4 + 2 * v16) = aAbcdefghijklmn_0[((unsigned __int64)v13 >> 4) | (16 * (v12 & 3))];
        v17 = (unsigned int)(v16 + 1);
        *(_WORD *)(a4 + 2 * v17) = aAbcdefghijklmn_0[((unsigned __int64)v14 >> 6) | (4 * (v13 & 0xFu))];
        v18 = (unsigned int)(v17 + 1);
        *(_WORD *)(a4 + 2 * v18) = aAbcdefghijklmn_0[v14 & 0x3F];
        v10 = v18 + 1;
      }
      while ( (unsigned int)v9 < a3 );
    }
    if ( a3 % 3 == 1 )
    {
      *(_WORD *)(a4 + 2LL * (v10 - 2)) = 61;
    }
    else if ( a3 % 3 != 2 )
    {
LABEL_12:
      *(_WORD *)(a4 + 2LL * v10) = 0;
      return 0LL;
    }
    *(_WORD *)(a4 + 2LL * (v10 - 1)) = 61;
    goto LABEL_12;
  }
  return 2147942522LL;
}
