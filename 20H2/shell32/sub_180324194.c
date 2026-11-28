/*
 * XREFs of sub_180324194 @ 0x180324194
 * Callers:
 *     sub_18031F860 @ 0x18031F860 (sub_18031F860.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_180321B90 @ 0x180321B90 (sub_180321B90.c)
 */

__int64 __fastcall sub_180324194(__int64 a1, unsigned __int16 *a2, __int64 a3, void **a4)
{
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi

  v7 = (__int64 *)sub_180040F50(0x28uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = (__int64)off_1805BBC10;
    v7[1] = (__int64)off_1805BBC50;
    v7[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v10 = sub_1800A91C4(a2, v8 + 4);
    if ( v10 >= 0 )
      v10 = QISearch(v8, &stru_1805AD790, &stru_1805F4710, a4);
    sub_180321B90((volatile signed __int32 *)v8, v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
