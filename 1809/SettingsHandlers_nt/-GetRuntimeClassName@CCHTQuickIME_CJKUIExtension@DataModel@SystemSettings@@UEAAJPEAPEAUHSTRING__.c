/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801480F0
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085D70 (-GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085D80 (-GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085D90 (-GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_CJKUIExtension", 0x34u, a2);
}
