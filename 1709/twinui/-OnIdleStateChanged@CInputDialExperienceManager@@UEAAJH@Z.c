/*
 * XREFs of ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x180008ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x180008F60 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnIdleStateChanged(CInputDialExperienceManager *this, int __formal)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x7Cu,
    "OnIdleStateChanged");
  CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)&this->gap48);
  return 0LL;
}
