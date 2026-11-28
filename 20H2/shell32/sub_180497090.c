/*
 * XREFs of sub_180497090 @ 0x180497090
 * Callers:
 *     sub_180497730 @ 0x180497730 (sub_180497730.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_180497090(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  _WORD *v6; // r8

  result = 2147500037LL;
  *a2 = 0;
  v5 = *(_QWORD *)(a1 + 576);
  if ( !*(_DWORD *)(v5 + 180) )
  {
    v6 = *(_WORD **)(v5 + 160);
    if ( *v6 )
      return sub_180055790(a2, a3, (__int64)v6);
  }
  return result;
}
