/*
 * XREFs of _BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition_Microsoft::WRL::ComPtr_IApplicationView____::_1_::catch$2 @ 0x1802023D8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition_Microsoft::WRL::ComPtr_IApplicationView____::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 88),
                           0x99u,
                           "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                           a4);
  return &_LN9_15;
}
