/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147610
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084FF0 (-GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085000 (-GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085010 (-GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsUModeEnabled", 0x35u, a2);
}
