/*
 * XREFs of sub_1804CAFF4 @ 0x1804CAFF4
 * Callers:
 *     sub_1804C4190 @ 0x1804C4190 (sub_1804C4190.c)
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804C5BB0 @ 0x1804C5BB0 (sub_1804C5BB0.c)
 */

__int64 __fastcall sub_1804CAFF4(char *Src, __int64 a2, void **a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // edi

  v5 = sub_1801119B0(0x30uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[4] = 0LL;
    *v5 = off_1805CD200;
    v5[2] = off_1805CD230;
    *((_DWORD *)v5 + 6) = 1;
    v5[5] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_1800D0680(Src, v6 + 5);
    if ( v7 >= 0 )
      v7 = QISearch(v6, &stru_1805AF100, &stru_1805FF518, a3);
    sub_1804C5BB0((__int64)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
