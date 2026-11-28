/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147E20
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085890 (-GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800858A0 (-GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800858B0 (-GetRuntimeClassName@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_LanguageBar::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_LanguageBar *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_LanguageBar", 0x30u, a2);
}
