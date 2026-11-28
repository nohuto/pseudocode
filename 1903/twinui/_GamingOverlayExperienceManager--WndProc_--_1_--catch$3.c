/*
 * XREFs of _GamingOverlayExperienceManager::WndProc_::_1_::catch$3 @ 0x1802572BE
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180252820 (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall GamingOverlayExperienceManager::WndProc_::_1_::catch_3(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(void **)(a2 + 296),
    0x4A2u,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    "Exception in WM_HOOKWINEVENT handler");
  return &_LN22_5;
}
