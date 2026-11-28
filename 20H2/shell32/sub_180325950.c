/*
 * XREFs of sub_180325950 @ 0x180325950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180324EE0 @ 0x180324EE0 (sub_180324EE0.c)
 */

__int64 __fastcall sub_180325950(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[5] = 0LL;
    *v6 = off_1805BBF18;
    v6[2] = off_1805BBF48;
    v6[3] = off_1805BBEF8;
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD820, a2, a3);
    sub_180324EE0((__int64)v7);
  }
  return v5;
}
