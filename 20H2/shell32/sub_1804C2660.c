/*
 * XREFs of sub_1804C2660 @ 0x1804C2660
 * Callers:
 *     sub_1804E82AC @ 0x1804E82AC (sub_1804E82AC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804C1930 @ 0x1804C1930 (sub_1804C1930.c)
 *     sub_1804C1A80 @ 0x1804C1A80 (sub_1804C1A80.c)
 */

__int64 __fastcall sub_1804C2660(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x470uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[136] = 0LL;
    *((_DWORD *)v6 + 276) = 0;
    *((_DWORD *)v6 + 277) = 0;
    *((_DWORD *)v6 + 278) = 0;
    *((_DWORD *)v6 + 279) = 0;
    *((_DWORD *)v6 + 280) = 0;
    *((_DWORD *)v6 + 281) = 0;
    *((_DWORD *)v6 + 282) = 0;
    *((_DWORD *)v6 + 283) = 0;
    *((_DWORD *)v6 + 275) = 0;
    *v6 = off_1805CCF30;
    v6[1] = off_1805CCFE0;
    v6[2] = off_1805CD018;
    v6[3] = off_1805CD050;
    v6[4] = off_1805CD078;
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 274) = 8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1804C1930(v7, a2, a3);
    sub_1804C1A80((volatile signed __int32 *)v7);
  }
  return v5;
}
