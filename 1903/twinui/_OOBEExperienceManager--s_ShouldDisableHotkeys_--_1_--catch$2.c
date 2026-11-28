/*
 * XREFs of _OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::catch$2 @ 0x180307C56
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 56),
    0xEDu,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    a4);
  return &_LN11_17;
}
