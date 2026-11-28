/*
 * XREFs of wil::details::ScopeExitFn__lambda_7a238c45f482731f6d6af302dac2988f___::_ScopeExitFn__lambda_7a238c45f482731f6d6af302dac2988f___ @ 0x1800B711C
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsScenarioActive_::_1_::dtor$0 @ 0x1800BEA7A (_Microsoft--Diagnostics--UtcApiManager--IsScenarioActive_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_7a238c45f482731f6d6af302dac2988f_::operator() @ 0x1800B79A4 (_lambda_7a238c45f482731f6d6af302dac2988f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_7a238c45f482731f6d6af302dac2988f___::_ScopeExitFn__lambda_7a238c45f482731f6d6af302dac2988f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_7a238c45f482731f6d6af302dac2988f_::operator()();
  }
  return result;
}
