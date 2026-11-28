/*
 * XREFs of ?GetRuntimeClassName@CSoftLandingExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18020F040
 * Callers:
 *     ?GetRuntimeClassName@CSoftLandingExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0D90 (-GetRuntimeClassName@CSoftLandingExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CSoftLandingExperienceManager@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0DA0 (-GetRuntimeClassName@CSoftLandingExperienceManager@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSoftLandingExperienceManager::GetRuntimeClassName(
        CSoftLandingExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.SoftLandingExperienceManager", 0x3Eu, runtimeName);
}
