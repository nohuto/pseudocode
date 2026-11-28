/*
 * XREFs of ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180008F10
 * Callers:
 *     <none>
 * Callees:
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x180008F60 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnIdleStateFlagsChanged(
        CInputDialExperienceManager *this,
        SESSION_IDLE_STATE_FLAGS flags)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x651u,
    "OnIdleStateFlagsChanged: flags=%d",
    flags);
  v3 = CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)&this->gap48);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x653u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3);
  return 0LL;
}
