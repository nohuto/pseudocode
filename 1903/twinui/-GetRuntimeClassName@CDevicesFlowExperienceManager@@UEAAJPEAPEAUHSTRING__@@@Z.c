/*
 * XREFs of ?GetRuntimeClassName@CDevicesFlowExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180206FD0
 * Callers:
 *     ?GetRuntimeClassName@CDevicesFlowExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0960 (-GetRuntimeClassName@CDevicesFlowExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesFlowExperienceManager::GetRuntimeClassName(
        CDevicesFlowExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.DeviceDiscoveryExperienceManager", 0x42u, runtimeName);
}
