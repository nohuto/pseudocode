/*
 * XREFs of wil::details::ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___::_ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___ @ 0x1800B7134
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x1800BED4D (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator() @ 0x1800B7A4C (_lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___::_ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()();
  }
  return result;
}
