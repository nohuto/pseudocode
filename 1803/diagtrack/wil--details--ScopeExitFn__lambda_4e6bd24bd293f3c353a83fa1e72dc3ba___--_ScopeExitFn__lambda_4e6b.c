/*
 * XREFs of wil::details::ScopeExitFn__lambda_4e6bd24bd293f3c353a83fa1e72dc3ba___::_ScopeExitFn__lambda_4e6bd24bd293f3c353a83fa1e72dc3ba___ @ 0x1801AAEA0
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction_::_1_::dtor$0 @ 0x1801AC166 (_Microsoft--Diagnostics--EventTranscriptManager--BeginTransaction_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_4e6bd24bd293f3c353a83fa1e72dc3ba_::operator() @ 0x1801AB700 (_lambda_4e6bd24bd293f3c353a83fa1e72dc3ba_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4e6bd24bd293f3c353a83fa1e72dc3ba___::_ScopeExitFn__lambda_4e6bd24bd293f3c353a83fa1e72dc3ba___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_4e6bd24bd293f3c353a83fa1e72dc3ba_::operator()();
  }
  return result;
}
