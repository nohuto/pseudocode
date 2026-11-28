/*
 * XREFs of _SttExperienceManager::OnViewEvent_::_1_::catch$5 @ 0x1804123DC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SttExperienceManager::OnViewEvent_::_1_::catch_5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 184),
                           0x135u,
                           "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                           a4);
  return &_LN137_0;
}
