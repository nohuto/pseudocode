/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A660
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080CA0 (-GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080CB0 (-GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080CC0 (-GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_PinyinStyle", 0x32u, a2);
}
