/*
 * XREFs of ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x18021866C
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000C600 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18000C6C8 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802176F4 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021BF00 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C304 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall CPenWorkspaceExperienceManager::IsLockScreenActive()
{
  void *retaddr; // [rsp+28h] [rbp+0h]
  int lockedParameter; // [rsp+30h] [rbp+8h] BYREF

  lockedParameter = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &lockedParameter, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x385u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp");
    __debugbreak();
  }
  return lockedParameter != 0;
}
