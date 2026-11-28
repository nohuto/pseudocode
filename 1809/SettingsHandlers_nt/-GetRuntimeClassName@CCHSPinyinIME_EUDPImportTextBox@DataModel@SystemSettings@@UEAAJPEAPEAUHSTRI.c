/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147130
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084A50 (-GetRuntimeClassName@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084A60 (-GetRuntimeClassName@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084A70 (-GetRuntimeClassName@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPImportTextBox", 0x38u, a2);
}
