/*
 * XREFs of sub_1800EB158 @ 0x1800EB158
 * Callers:
 *     sub_1800EAE18 @ 0x1800EAE18 (sub_1800EAE18.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800EB1FC @ 0x1800EB1FC (sub_1800EB1FC.c)
 *     sub_18010386C @ 0x18010386C (sub_18010386C.c)
 */

__int64 __fastcall sub_1800EB158(__int64 a1, const WCHAR *a2, __int64 a3, int a4, int *a5, _DWORD *a6)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  void *v9; // rdi

  v7 = 1;
  if ( !a5 || *a5 >= 1000 )
  {
    *a6 |= 1u;
    return 0;
  }
  v8 = sub_1800EB1FC(a2);
  v9 = (void *)v8;
  if ( !v8 )
    return v7;
  if ( (unsigned int)sub_18009ED20((__int64)a5, 0x7FFFFFFF, v8) == -1 )
  {
    sub_18010386C(v9);
    *a6 |= 1u;
    return 0;
  }
  if ( a4 )
    *a6 |= 2u;
  return v7;
}
