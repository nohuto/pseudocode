/*
 * XREFs of ?GetRuntimeClassName@CNetworkExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18020CF80
 * Callers:
 *     ?GetRuntimeClassName@CNetworkExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0C90 (-GetRuntimeClassName@CNetworkExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNetworkExperienceManager::GetRuntimeClassName(
        CNetworkExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.NetworkFlyoutExperienceManager", 0x40u, runtimeName);
}
