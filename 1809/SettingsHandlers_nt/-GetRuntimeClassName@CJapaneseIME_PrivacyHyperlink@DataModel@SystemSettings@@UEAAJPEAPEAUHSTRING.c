/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180148360
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086130 (-GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086140 (-GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086150 (-GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_PrivacyHyperlink", 0x36u, a2);
}
