/*
 * XREFs of wil::details::ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___::_ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___ @ 0x1800E2854
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x1800E9D6C (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_6fb97f0a7a672c694bac1e48b56365b2_::operator() @ 0x1800E39B4 (_lambda_6fb97f0a7a672c694bac1e48b56365b2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___::_ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_6fb97f0a7a672c694bac1e48b56365b2_::operator()();
  }
  return result;
}
