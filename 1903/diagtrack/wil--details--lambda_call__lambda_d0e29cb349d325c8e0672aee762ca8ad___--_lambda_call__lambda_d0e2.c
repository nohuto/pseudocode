/*
 * XREFs of wil::details::lambda_call__lambda_d0e29cb349d325c8e0672aee762ca8ad___::_lambda_call__lambda_d0e29cb349d325c8e0672aee762ca8ad___ @ 0x1800CBE50
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$0 @ 0x1800D2C40 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d0e29cb349d325c8e0672aee762ca8ad_::operator() @ 0x1800CCADC (_lambda_d0e29cb349d325c8e0672aee762ca8ad_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d0e29cb349d325c8e0672aee762ca8ad___::_lambda_call__lambda_d0e29cb349d325c8e0672aee762ca8ad___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_d0e29cb349d325c8e0672aee762ca8ad_::operator()();
  }
  return result;
}
