/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A620
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080C40 (-GetRuntimeClassName@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080C50 (-GetRuntimeClassName@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080C60 (-GetRuntimeClassName@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@WCA@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_OpenEmoticonSymbolViewKey", 0x40u, a2);
}
