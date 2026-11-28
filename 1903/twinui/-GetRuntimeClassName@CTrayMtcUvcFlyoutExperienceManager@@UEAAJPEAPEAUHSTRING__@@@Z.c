/*
 * XREFs of ?GetRuntimeClassName@CTrayMtcUvcFlyoutExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18020D560
 * Callers:
 *     ?GetRuntimeClassName@CTrayMtcUvcFlyoutExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0CD0 (-GetRuntimeClassName@CTrayMtcUvcFlyoutExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayMtcUvcFlyoutExperienceManager::GetRuntimeClassName(
        CTrayMtcUvcFlyoutExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.TrayMtcUvcFlyoutExperienceManager", 0x43u, runtimeName);
}
