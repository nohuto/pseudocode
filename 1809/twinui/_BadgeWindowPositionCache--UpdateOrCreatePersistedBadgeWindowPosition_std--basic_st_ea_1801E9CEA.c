/*
 * XREFs of _BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch$3 @ 0x1801E9CEA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0x99,
                           (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                           a4);
  return &loc_1801E9CBB;
}
