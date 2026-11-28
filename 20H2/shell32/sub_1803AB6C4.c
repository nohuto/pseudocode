/*
 * XREFs of sub_1803AB6C4 @ 0x1803AB6C4
 * Callers:
 *     sub_1803AA810 @ 0x1803AA810 (sub_1803AA810.c)
 *     sub_1803AA850 @ 0x1803AA850 (sub_1803AA850.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803AB040 @ 0x1803AB040 (sub_1803AB040.c)
 */

__int64 __fastcall sub_1803AB6C4(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v7; // edi
  _QWORD *v8; // rax
  void *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_180040F50(0x20uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 5) = 0;
    *v8 = off_1805A97F8;
    v8[1] = off_1805A97C0;
    *((_DWORD *)v8 + 4) = 1;
    v8[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(v9, &stru_1805AE240, a3, a4);
    sub_1803AB040(v9);
  }
  return v7;
}
