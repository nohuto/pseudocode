/*
 * XREFs of wil::details::ScopeExitFn__lambda_674d7504385ced20a5311f6a02cf52c6___::_ScopeExitFn__lambda_674d7504385ced20a5311f6a02cf52c6___ @ 0x1801AAF30
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload_::_1_::dtor$1 @ 0x1801AEDE8 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordPayload_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_674d7504385ced20a5311f6a02cf52c6_::operator() @ 0x1801AB938 (_lambda_674d7504385ced20a5311f6a02cf52c6_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_674d7504385ced20a5311f6a02cf52c6___::_ScopeExitFn__lambda_674d7504385ced20a5311f6a02cf52c6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_674d7504385ced20a5311f6a02cf52c6_::operator()();
  }
  return result;
}
