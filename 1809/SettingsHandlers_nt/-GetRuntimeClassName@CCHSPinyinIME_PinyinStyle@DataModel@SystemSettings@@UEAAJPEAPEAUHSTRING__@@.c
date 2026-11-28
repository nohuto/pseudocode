/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801477F0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800851D0 (-GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800851E0 (-GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800851F0 (-GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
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
