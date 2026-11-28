/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdaterUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802E56A0
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdaterUI@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D2F40 (-GetRuntimeClassName@CCachedFileUpdaterUI@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D2F50 (-GetRuntimeClassName@CCachedFileUpdaterUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdaterUI::GetRuntimeClassName(CCachedFileUpdaterUI *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Provider.CachedFileUpdaterUI", 0x2Cu, a2);
}
