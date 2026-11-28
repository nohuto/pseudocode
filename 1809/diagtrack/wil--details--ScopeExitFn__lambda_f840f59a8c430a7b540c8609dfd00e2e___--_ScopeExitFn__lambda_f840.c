/*
 * XREFs of wil::details::ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___::_ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___ @ 0x1800DBFF4
 * Callers:
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800E1E20 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHHHHPEAPEAUtagU.c)
 * Callees:
 *     _lambda_f840f59a8c430a7b540c8609dfd00e2e_::operator() @ 0x1800DCAF4 (_lambda_f840f59a8c430a7b540c8609dfd00e2e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___::_ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_f840f59a8c430a7b540c8609dfd00e2e_::operator()();
  }
  return result;
}
