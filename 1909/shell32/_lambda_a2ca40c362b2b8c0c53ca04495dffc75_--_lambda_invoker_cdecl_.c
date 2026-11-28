/*
 * XREFs of _lambda_a2ca40c362b2b8c0c53ca04495dffc75_::_lambda_invoker_cdecl_ @ 0x1804171B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_a2ca40c362b2b8c0c53ca04495dffc75_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 4) == a3 )
      *(_DWORD *)(a2 + 4) = 0;
    if ( *(_DWORD *)(a2 + 24) == a3 )
      *(_DWORD *)(a2 + 24) = 0;
  }
  return 1LL;
}
