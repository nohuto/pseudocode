/*
 * XREFs of ?GetRuntimeClassName@CSoftLandingExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F5F30
 * Callers:
 *     ?GetRuntimeClassName@CSoftLandingExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BA790 (-GetRuntimeClassName@CSoftLandingExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CSoftLandingExperienceManager@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BA7A0 (-GetRuntimeClassName@CSoftLandingExperienceManager@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSoftLandingExperienceManager::GetRuntimeClassName(CSoftLandingExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.SoftLandingExperienceManager", 0x3Eu, a2);
}
