/*
 * XREFs of sub_18034E700 @ 0x18034E700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180346624 @ 0x180346624 (sub_180346624.c)
 *     sub_18034A950 @ 0x18034A950 (sub_18034A950.c)
 */

__int64 __fastcall sub_18034E700(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xE0uLL);
  if ( v6 )
    v7 = (void *)sub_180346624((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADCD0, a2, a3);
    sub_18034A950(v7);
  }
  return v5;
}
