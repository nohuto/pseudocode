/*
 * XREFs of ?OnIdleStateChanged@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x180286480
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnIdleStateChanged(
        CInputDialExperienceManager *this,
        CSingleViewShellExperience *__formal,
        bool a3)
{
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0xABu,
    &byte_18052EF03);
  return 0LL;
}
