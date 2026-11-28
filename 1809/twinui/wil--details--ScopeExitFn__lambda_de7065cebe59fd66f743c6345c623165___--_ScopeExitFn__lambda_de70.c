/*
 * XREFs of wil::details::ScopeExitFn__lambda_de7065cebe59fd66f743c6345c623165___::_ScopeExitFn__lambda_de7065cebe59fd66f743c6345c623165___ @ 0x1802E69E0
 * Callers:
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$0 @ 0x1802E71BB (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$0.c)
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$1 @ 0x1802E71C7 (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$1.c)
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$2 @ 0x1802E71D3 (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn__lambda_de7065cebe59fd66f743c6345c623165___::_ScopeExitFn__lambda_de7065cebe59fd66f743c6345c623165___(
        __int64 a1)
{
  ATOM result; // ax

  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    return GlobalDeleteAtom(*(_WORD *)a1);
  }
  return result;
}
