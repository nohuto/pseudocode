/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdateManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18033FE10
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5730 (-GetRuntimeClassName@CCachedFileUpdateManager@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@WBEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5740 (-GetRuntimeClassName@CCachedFileUpdateManager@@WBEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdateManager::GetRuntimeClassName(
        CCachedFileUpdateManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.CachedFileUpdateManager", 0x2Fu, runtimeName);
}
