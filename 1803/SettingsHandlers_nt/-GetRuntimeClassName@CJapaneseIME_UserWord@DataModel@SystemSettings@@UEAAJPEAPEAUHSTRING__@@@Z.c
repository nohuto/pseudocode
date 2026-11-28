/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013AE40
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800818A0 (-GetRuntimeClassName@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800818B0 (-GetRuntimeClassName@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CJapaneseIME_UserWord@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800818C0 (-GetRuntimeClassName@CJapaneseIME_UserWord@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_UserWord", 0x2Eu, a2);
}
