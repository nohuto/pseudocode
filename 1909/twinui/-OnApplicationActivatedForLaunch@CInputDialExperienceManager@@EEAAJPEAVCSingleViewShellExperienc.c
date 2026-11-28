/*
 * XREFs of ?OnApplicationActivatedForLaunch@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180278900
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnApplicationActivatedForLaunch(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0xADu,
    &byte_1804C1C67);
  return 0LL;
}
