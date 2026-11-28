/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147040
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084960 (-GetRuntimeClassName@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084970 (-GetRuntimeClassName@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084980 (-GetRuntimeClassName@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPClearButton", 0x36u, a2);
}
