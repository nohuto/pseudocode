/*
 * XREFs of wil::details::ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___::_ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___ @ 0x1800349C0
 * Callers:
 *     _StandaloneAgentMain_::_1_::dtor$0 @ 0x180036FF9 (_StandaloneAgentMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a6183be89709e439e65a3e65352e4f6e_::operator() @ 0x1800350F8 (_lambda_a6183be89709e439e65a3e65352e4f6e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___::_ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a6183be89709e439e65a3e65352e4f6e_::operator()();
  }
  return result;
}
