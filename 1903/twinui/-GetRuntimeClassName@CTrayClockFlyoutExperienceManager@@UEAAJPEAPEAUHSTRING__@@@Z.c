/*
 * XREFs of ?GetRuntimeClassName@CTrayClockFlyoutExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180205EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayClockFlyoutExperienceManager::GetRuntimeClassName(
        CTrayClockFlyoutExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.TrayClockFlyoutExperienceManager", 0x42u, runtimeName);
}
