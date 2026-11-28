/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050CA0
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800860A0 (-GetRuntimeClassName@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800860B0 (-GetRuntimeClassName@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800860C0 (-GetRuntimeClassName@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_IsToolBarEnabled", 0x36u, a2);
}
