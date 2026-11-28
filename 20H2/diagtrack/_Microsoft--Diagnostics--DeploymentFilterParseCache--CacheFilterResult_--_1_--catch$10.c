/*
 * XREFs of _Microsoft::Diagnostics::DeploymentFilterParseCache::CacheFilterResult_::_1_::catch$10 @ 0x1802B6AAC
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016C214 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::CacheFilterResult_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x21,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DeploymentFilterParseCache.h",
    a4);
  return 0LL;
}
