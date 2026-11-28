/*
 * XREFs of _CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::catch$3 @ 0x180253CC3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 376),
                           0x713u,
                           "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                           a4);
  return &_LN11_9;
}
