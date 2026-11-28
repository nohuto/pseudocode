/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050C40
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085FB0 (-GetRuntimeClassName@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085FC0 (-GetRuntimeClassName@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085FD0 (-GetRuntimeClassName@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_GetStartedHyperlink", 0x39u, a2);
}
