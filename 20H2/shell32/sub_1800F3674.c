/*
 * XREFs of sub_1800F3674 @ 0x1800F3674
 * Callers:
 *     sub_1800F35C8 @ 0x1800F35C8 (sub_1800F35C8.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_180103E78 @ 0x180103E78 (sub_180103E78.c)
 */

__int64 __fastcall sub_1800F3674(unsigned __int16 *a1, _OWORD *a2, __int64 a3, __int64 **a4)
{
  unsigned int v8; // edi
  __int64 *v9; // rax
  int v10; // eax
  __int64 *v11; // rcx

  v8 = -2147024882;
  v9 = (__int64 *)sub_180040F50(0x20uLL);
  if ( v9 )
  {
    *(_OWORD *)v9 = 0LL;
    *((_OWORD *)v9 + 1) = 0LL;
  }
  *a4 = v9;
  if ( v9 )
  {
    v10 = sub_1800A91C4(a1, v9);
    v11 = *a4;
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( v11 )
        sub_180103E78(v11);
      *a4 = 0LL;
    }
    else
    {
      v11[3] = a3;
      *(_OWORD *)(v11 + 1) = *a2;
    }
  }
  return v8;
}
