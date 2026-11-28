/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180148300
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800860D0 (-GetRuntimeClassName@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800860E0 (-GetRuntimeClassName@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800860F0 (-GetRuntimeClassName@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_Kana10KeyInputMode", 0x38u, a2);
}
