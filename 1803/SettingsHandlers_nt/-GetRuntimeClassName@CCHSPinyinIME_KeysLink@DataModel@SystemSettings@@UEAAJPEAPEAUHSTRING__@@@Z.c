/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_KeysLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A580
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_KeysLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080B50 (-GetRuntimeClassName@CCHSPinyinIME_KeysLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_KeysLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080B60 (-GetRuntimeClassName@CCHSPinyinIME_KeysLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_KeysLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080B70 (-GetRuntimeClassName@CCHSPinyinIME_KeysLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_KeysLink::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_KeysLink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_KeysLink", 0x2Fu, a2);
}
