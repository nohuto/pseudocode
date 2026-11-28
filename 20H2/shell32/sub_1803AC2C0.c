/*
 * XREFs of sub_1803AC2C0 @ 0x1803AC2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803ABA3C @ 0x1803ABA3C (sub_1803ABA3C.c)
 *     sub_1803ABB80 @ 0x1803ABB80 (sub_1803ABB80.c)
 */

__int64 __fastcall sub_1803AC2C0(__int64 a1, const IID *a2, void **a3)
{
  int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x30uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805BFC58;
    *((_QWORD *)v6 + 2) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = sub_1803ABA3C((__int64)v6);
    if ( v5 >= 0 )
      v5 = QISearch(v6, &stru_1805AE2C0, a2, a3);
    sub_1803ABB80(v6);
  }
  return (unsigned int)v5;
}
