/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801472E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084C60 (-GetRuntimeClassName@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084C70 (-GetRuntimeClassName@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084C80 (-GetRuntimeClassName@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsAutoExpansionEnabled", 0x3Du, a2);
}
