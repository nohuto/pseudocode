/*
 * XREFs of ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@@Z @ 0x18009E468
 * Callers:
 *     TipInitializeGlobals @ 0x1800B281C (TipInitializeGlobals.c)
 * Callees:
 *     ??0TestReportingCache@details@tip@@QEAA@_N@Z @ 0x1800AA684 (--0TestReportingCache@details@tip@@QEAA@_N@Z.c)
 *     ??1TestReportingCache@details@tip@@QEAA@XZ @ 0x1800AA8D0 (--1TestReportingCache@details@tip@@QEAA@XZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip::details::TestReportingCache,>(int a1, bool a2)
{
  if ( a1 )
  {
    if ( a1 == 1 && tip::details::g_ptestReportingCache )
    {
      tip::details::TestReportingCache::~TestReportingCache(tip::details::g_ptestReportingCache);
      tip::details::g_ptestReportingCache = 0LL;
    }
  }
  else if ( !tip::details::g_ptestReportingCache )
  {
    tip::details::g_ptestReportingCache = (tip::details::TestReportingCache *)tip::details::TestReportingCache::TestReportingCache(
                                                                                (tip::details::TestReportingCache *)&unk_1802B9F70,
                                                                                a2);
  }
}
