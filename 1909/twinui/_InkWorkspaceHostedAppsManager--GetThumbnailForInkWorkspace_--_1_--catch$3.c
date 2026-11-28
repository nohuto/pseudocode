/*
 * XREFs of _InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::catch$3 @ 0x180309AAE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 472),
                           (void *)0x6A,
                           (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
                           a4);
  return &loc_180309A4A;
}
