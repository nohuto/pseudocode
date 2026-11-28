/*
 * XREFs of ?Query@UsageAnalyzer@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18020BBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __noreturn Microsoft::Diagnostics::UsageAnalyzer::Query()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    30LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UsageAnalyzer.h",
    (const char *)0x80004001LL);
  JUMPOUT(0x18020BBC0LL);
}
