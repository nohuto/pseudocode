/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A2C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800806D0 (-GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800806E0 (-GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800806F0 (-GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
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
