/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801477C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800851A0 (-GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800851B0 (-GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800851C0 (-GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_OutputCharsetSwitchKey", 0x3Du, a2);
}
