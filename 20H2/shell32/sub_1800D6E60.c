/*
 * XREFs of sub_1800D6E60 @ 0x1800D6E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D6EF4 @ 0x1800D6EF4 (sub_1800D6EF4.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 */

__int64 __fastcall sub_1800D6E60(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_180040F50(0x420uLL);
    if ( v6 )
      v7 = (void *)sub_1800D6EF4(v6);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805A2980, a2, a3);
      sub_1800D6FC0(v7);
    }
  }
  return v5;
}
