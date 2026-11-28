/*
 * XREFs of ?GetRuntimeClassName@CTrayMtcUvcFlyoutExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021EE00
 * Callers:
 *     ?GetRuntimeClassName@CTrayMtcUvcFlyoutExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5910 (-GetRuntimeClassName@CTrayMtcUvcFlyoutExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayMtcUvcFlyoutExperienceManager::GetRuntimeClassName(
        CTrayMtcUvcFlyoutExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.TrayMtcUvcFlyoutExperienceManager", 0x43u, a2);
}
