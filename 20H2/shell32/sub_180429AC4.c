/*
 * XREFs of sub_180429AC4 @ 0x180429AC4
 * Callers:
 *     sub_1800C8728 @ 0x1800C8728 (sub_1800C8728.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180429884 @ 0x180429884 (sub_180429884.c)
 *     sub_1804299B0 @ 0x1804299B0 (sub_1804299B0.c)
 */

__int64 __fastcall sub_180429AC4(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64), __int64 a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 5) = 0;
    *((_DWORD *)v6 + 15) = 0;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 14) = 0;
    *v6 = off_1805C7650;
    v6[1] = off_1805C7620;
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_180429884((__int64)v7, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805AE840, &stru_1805F4748, a3);
    sub_1804299B0((__int64)v7);
  }
  return (unsigned int)v5;
}
