/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdateManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180310630
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7430 (-GetRuntimeClassName@CCachedFileUpdateManager@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@WBEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7440 (-GetRuntimeClassName@CCachedFileUpdateManager@@WBEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdateManager::GetRuntimeClassName(CCachedFileUpdateManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.CachedFileUpdateManager", 0x2Fu, a2);
}
