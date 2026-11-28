/*
 * XREFs of ?OnViewShowing@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180287070
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnViewShowing(
        CInputDialExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0xA1u,
    "OnShowing");
  return 0LL;
}
