/*
 * XREFs of ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1801A7570
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801A6370 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1801A8DB0 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801AAE10 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801AB060 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801AB3C4 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A8398 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool CPenWorkspaceExperienceManager::IsLockScreenActive(void)
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      834LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v0);
    __debugbreak();
  }
  return pvParam != 0;
}
