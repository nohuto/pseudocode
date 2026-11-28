/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A320
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080760 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080770 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@Sy_ea_180080770.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080780 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@Sy_ea_180080780.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsCandidateWindowContextMenuEnabled",
           0x4Au,
           a2);
}
