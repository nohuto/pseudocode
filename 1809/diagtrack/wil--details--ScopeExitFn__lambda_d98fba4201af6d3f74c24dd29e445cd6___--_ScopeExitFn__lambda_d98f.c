/*
 * XREFs of wil::details::ScopeExitFn__lambda_d98fba4201af6d3f74c24dd29e445cd6___::_ScopeExitFn__lambda_d98fba4201af6d3f74c24dd29e445cd6___ @ 0x18005F068
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetString_::_1_::dtor$1 @ 0x180063156 (_Microsoft--Diagnostics--Utils--Registry--SetString_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d98fba4201af6d3f74c24dd29e445cd6_::operator() @ 0x18005FDFC (_lambda_d98fba4201af6d3f74c24dd29e445cd6_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d98fba4201af6d3f74c24dd29e445cd6___::_ScopeExitFn__lambda_d98fba4201af6d3f74c24dd29e445cd6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_d98fba4201af6d3f74c24dd29e445cd6_::operator()();
  }
  return result;
}
