/*
 * XREFs of sub_1804F20B0 @ 0x1804F20B0
 * Callers:
 *     sub_1802649E0 @ 0x1802649E0 (sub_1802649E0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804F06D8 @ 0x1804F06D8 (sub_1804F06D8.c)
 *     sub_1804F13B0 @ 0x1804F13B0 (sub_1804F13B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F20B0(__int64 a1, _OWORD *a2, IUnknown *a3, __int64 a4, void **ppv)
{
  LPVOID v8; // rax
  void *v9; // rbx
  unsigned int v10; // edi

  *ppv = 0LL;
  v8 = sub_180040F50(0x68uLL);
  if ( v8 )
    v9 = (void *)sub_1804F06D8((__int64)v8, a1, a2, a3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = QISearch(v9, &stru_1805AF270, &stru_180604240, ppv);
    sub_1804F13B0((volatile signed __int32 *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
