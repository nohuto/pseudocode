/*
 * XREFs of sub_1800D38B0 @ 0x1800D38B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D3970 @ 0x1800D3970 (sub_1800D3970.c)
 *     sub_1800D39A4 @ 0x1800D39A4 (sub_1800D39A4.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800D38B0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(192LL, &unk_1806D9678);
  if ( v6 )
    v7 = (void *)sub_1800D39A4(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805A1B10, a2, a3);
    sub_1800D3970(v7);
  }
  return v5;
}
