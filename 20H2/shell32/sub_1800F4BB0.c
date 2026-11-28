/*
 * XREFs of sub_1800F4BB0 @ 0x1800F4BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800F4C70 @ 0x1800F4C70 (sub_1800F4C70.c)
 *     sub_1800F4CA8 @ 0x1800F4CA8 (sub_1800F4CA8.c)
 */

__int64 __fastcall sub_1800F4BB0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  char *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x4C0uLL);
  if ( v6 )
    v7 = (char *)sub_1800F4CA8(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805A0F60, a2, a3);
    sub_1800F4C70(v7 + 16);
  }
  return v5;
}
