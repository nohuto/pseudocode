/*
 * XREFs of ?GetRuntimeClassName@CNetworkExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EFD20
 * Callers:
 *     ?GetRuntimeClassName@CNetworkExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D2C60 (-GetRuntimeClassName@CNetworkExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNetworkExperienceManager::GetRuntimeClassName(CNetworkExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.NetworkFlyoutExperienceManager", 0x40u, a2);
}
