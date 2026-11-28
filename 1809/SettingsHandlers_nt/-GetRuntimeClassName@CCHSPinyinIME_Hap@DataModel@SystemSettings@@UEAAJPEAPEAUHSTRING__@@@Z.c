/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147280
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084BD0 (-GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084BE0 (-GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084BF0 (-GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_Hap::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_Hap *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_Hap", 0x2Au, a2);
}
