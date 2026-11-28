/*
 * XREFs of ?GetRuntimeClassName@CDevicesFlowExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EED90
 * Callers:
 *     ?GetRuntimeClassName@CDevicesFlowExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BA3E0 (-GetRuntimeClassName@CDevicesFlowExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesFlowExperienceManager::GetRuntimeClassName(CDevicesFlowExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.DeviceDiscoveryExperienceManager", 0x42u, a2);
}
