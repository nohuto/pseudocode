/*
 * XREFs of wil::details::ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___::_ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___ @ 0x1800B7164
 * Callers:
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800BB764 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUT.c)
 * Callees:
 *     _lambda_ca6e9b1ce6b3cc34748075deb2516c84_::operator() @ 0x1800B7B2C (_lambda_ca6e9b1ce6b3cc34748075deb2516c84_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___::_ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_ca6e9b1ce6b3cc34748075deb2516c84_::operator()();
  }
  return result;
}
