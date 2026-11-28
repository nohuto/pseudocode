/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A0C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800803D0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800803E0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800803F0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPAddEditContentButton", 0x3Fu, a2);
}
