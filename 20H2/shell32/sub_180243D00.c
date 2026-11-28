/*
 * XREFs of sub_180243D00 @ 0x180243D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802422D0 @ 0x1802422D0 (sub_1802422D0.c)
 */

__int64 __fastcall sub_180243D00(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805B3A78;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805AC970, a2, a3);
    sub_1802422D0(v6);
  }
  return v5;
}
