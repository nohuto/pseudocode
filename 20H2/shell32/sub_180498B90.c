/*
 * XREFs of sub_180498B90 @ 0x180498B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_180498B90(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  result = 2147942487LL;
  if ( a2 )
    return sub_180055790(a2, a3, *(_QWORD *)(a1 + 40));
  return result;
}
