/*
 * XREFs of ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x1801A75B8
 * Callers:
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801A740C (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801AB218 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::IsScreenLocked(CPenWorkspaceExperienceManager *this, bool *a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+30h] [rbp+8h] BYREF
  int pvParam_4; // [rsp+34h] [rbp+Ch]

  pvParam_4 = HIDWORD(this);
  pvParam = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x71E,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
             v3);
  *a2 = pvParam != 0;
  return 0LL;
}
