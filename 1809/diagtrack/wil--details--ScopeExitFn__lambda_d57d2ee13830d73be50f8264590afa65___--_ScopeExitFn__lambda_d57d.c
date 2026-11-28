/*
 * XREFs of wil::details::ScopeExitFn__lambda_d57d2ee13830d73be50f8264590afa65___::_ScopeExitFn__lambda_d57d2ee13830d73be50f8264590afa65___ @ 0x180040AD8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetString_::_1_::dtor$0 @ 0x180042ED3 (_Microsoft--Diagnostics--Utils--Registry--GetString_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d57d2ee13830d73be50f8264590afa65_::operator() @ 0x1800413E0 (_lambda_d57d2ee13830d73be50f8264590afa65_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d57d2ee13830d73be50f8264590afa65___::_ScopeExitFn__lambda_d57d2ee13830d73be50f8264590afa65___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_d57d2ee13830d73be50f8264590afa65_::operator()();
  }
  return result;
}
