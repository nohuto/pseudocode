/*
 * XREFs of ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x180019190
 * Callers:
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x180019130 (-OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z.c)
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1800191D0 (-OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180009528 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::HideViewExperience(CInputDialExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x5C7u,
    "HideView");
  CSingleViewShellExperience::Hide((__int64)this + 16, v2);
  return 0LL;
}
