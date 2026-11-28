/*
 * XREFs of wil::details::ScopeExitFn__lambda_d2e445e7e1c45883bda6fd059aa4b173___::_ScopeExitFn__lambda_d2e445e7e1c45883bda6fd059aa4b173___ @ 0x180026928
 * Callers:
 *     ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020EF64 (-RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::RollbackTransaction_::_1_::dtor$0 @ 0x18020F02C (_Microsoft--Diagnostics--EventTranscriptManager--RollbackTransaction_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d2e445e7e1c45883bda6fd059aa4b173_::operator() @ 0x1800270FC (_lambda_d2e445e7e1c45883bda6fd059aa4b173_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d2e445e7e1c45883bda6fd059aa4b173___::_ScopeExitFn__lambda_d2e445e7e1c45883bda6fd059aa4b173___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_d2e445e7e1c45883bda6fd059aa4b173_::operator()();
  }
  return result;
}
