/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A440
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080940 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080950 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080960 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsPeopleNameEnabled", 0x3Au, a2);
}
