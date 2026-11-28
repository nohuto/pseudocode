/*
 * XREFs of wil::details::ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___::_ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___ @ 0x1800DBF54
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800E093C (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTI.c)
 * Callees:
 *     _lambda_54a745645bbef808472f46e336cda35b_::operator() @ 0x1800DC728 (_lambda_54a745645bbef808472f46e336cda35b_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___::_ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_54a745645bbef808472f46e336cda35b_::operator()();
  }
  return result;
}
