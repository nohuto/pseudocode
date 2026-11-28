/*
 * XREFs of _lambda_1d84ae30618d9431af9ee0287447b3f6_::_lambda_invoker_cdecl_ @ 0x1803AF090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_1d84ae30618d9431af9ee0287447b3f6_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2, __int64 a3)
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
