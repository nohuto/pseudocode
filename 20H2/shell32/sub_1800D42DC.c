/*
 * XREFs of sub_1800D42DC @ 0x1800D42DC
 * Callers:
 *     sub_1800D402C @ 0x1800D402C (sub_1800D402C.c)
 * Callees:
 *     sub_1800D43B0 @ 0x1800D43B0 (sub_1800D43B0.c)
 *     sub_1800D43D8 @ 0x1800D43D8 (sub_1800D43D8.c)
 *     sub_1800D4960 @ 0x1800D4960 (sub_1800D4960.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800D42DC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, void **ppv)
{
  __int64 v10; // rax
  void *v11; // rbx
  HRESULT v12; // edi

  *ppv = 0LL;
  v10 = sub_1801119B0(1288LL, &unk_1806D9678);
  if ( v10 )
    v11 = (void *)sub_1800D4960(v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = sub_1800D43D8(v11, a4);
    if ( v12 >= 0 )
      v12 = QISearch(v11, &stru_1805A1F20, &stru_1805FE7A8, ppv);
    sub_1800D43B0(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
