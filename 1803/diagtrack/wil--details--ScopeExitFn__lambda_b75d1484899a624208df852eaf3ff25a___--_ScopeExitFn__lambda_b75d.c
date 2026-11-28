/*
 * XREFs of wil::details::ScopeExitFn__lambda_b75d1484899a624208df852eaf3ff25a___::_ScopeExitFn__lambda_b75d1484899a624208df852eaf3ff25a___ @ 0x1801AB010
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage_::_1_::dtor$0 @ 0x1801B3198 (_Microsoft--Diagnostics--EventTranscriptManager--ReportStoreUsage_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b75d1484899a624208df852eaf3ff25a_::operator() @ 0x1801ABADC (_lambda_b75d1484899a624208df852eaf3ff25a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b75d1484899a624208df852eaf3ff25a___::_ScopeExitFn__lambda_b75d1484899a624208df852eaf3ff25a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_b75d1484899a624208df852eaf3ff25a_::operator()();
  }
  return result;
}
