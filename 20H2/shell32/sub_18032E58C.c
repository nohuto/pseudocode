/*
 * XREFs of sub_18032E58C @ 0x18032E58C
 * Callers:
 *     sub_18032E800 @ 0x18032E800 (sub_18032E800.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180101C00 @ 0x180101C00 (sub_180101C00.c)
 *     sub_18032DC80 @ 0x18032DC80 (sub_18032DC80.c)
 */

__int64 __fastcall sub_18032E58C(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  LPVOID v7; // rax
  _DWORD *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x40uLL);
  if ( v7 )
    v8 = (_DWORD *)sub_18032DC80((__int64)v7, a1);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805AD980, a2, a3);
    sub_180101C00(v8);
  }
  return v6;
}
