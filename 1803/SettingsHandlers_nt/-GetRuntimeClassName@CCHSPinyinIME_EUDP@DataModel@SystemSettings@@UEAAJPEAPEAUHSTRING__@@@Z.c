/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A0A0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800803A0 (-GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800803B0 (-GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800803C0 (-GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDP::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDP *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDP", 0x2Bu, a2);
}
