/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801474F0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084EA0 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084EB0 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084EC0 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsPeopleNameTipEnabled", 0x3Du, a2);
}
