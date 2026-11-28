/*
 * XREFs of wil::details::ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___::_ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___ @ 0x1800B7074
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800BB370 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAUtagUTC_EVENT_TAG_DESCRIPTIO.c)
 * Callees:
 *     _lambda_3c6201787f2f7bf49f4de4cdb484e23c_::operator() @ 0x1800B7510 (_lambda_3c6201787f2f7bf49f4de4cdb484e23c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___::_ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_3c6201787f2f7bf49f4de4cdb484e23c_::operator()();
  }
  return result;
}
