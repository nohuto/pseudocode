/*
 * XREFs of _Microsoft::Diagnostics::DeploymentFilterParseCache::CacheFilterResult_::_1_::catch$49 @ 0x18010CE1F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800554D0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::CacheFilterResult_::_1_::catch_49(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0x21,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DeploymentFilterParseCache.h",
    a4);
  return &loc_18010CDDE;
}
