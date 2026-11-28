/*
 * XREFs of wil::details::ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___::_ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___ @ 0x1800B714C
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD@@PEAK@Z @ 0x1800BBAE4 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC.c)
 * Callees:
 *     _lambda_bb49a42e88f554dd7e5db4d2496cb95c_::operator() @ 0x1800B7AC0 (_lambda_bb49a42e88f554dd7e5db4d2496cb95c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___::_ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_bb49a42e88f554dd7e5db4d2496cb95c_::operator()();
  }
  return result;
}
