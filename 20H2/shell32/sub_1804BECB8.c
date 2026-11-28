/*
 * XREFs of sub_1804BECB8 @ 0x1804BECB8
 * Callers:
 *     sub_1804C0D14 @ 0x1804C0D14 (sub_1804C0D14.c)
 *     sub_1804C0E00 @ 0x1804C0E00 (sub_1804C0E00.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804C02C0 @ 0x1804C02C0 (sub_1804C02C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804BECB8(__int64 a1, char a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  _BYTE *v8; // rax
  _BYTE *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_1801119B0(0x30uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = off_1805CCDC8;
    *((_QWORD *)v8 + 2) = off_1805CCDF8;
    *((_DWORD *)v8 + 6) = 1;
    sub_180011690((_QWORD *)v8 + 4, a1);
    v9[40] = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(v9, &stru_180596740, &stru_1805F3F88, a4);
    sub_1804C02C0(v9);
  }
  return v7;
}
