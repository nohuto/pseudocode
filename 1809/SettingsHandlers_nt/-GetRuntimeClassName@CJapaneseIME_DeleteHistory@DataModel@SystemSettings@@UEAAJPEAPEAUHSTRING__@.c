/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180148240
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085F80 (-GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085F90 (-GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085FA0 (-GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_DeleteHistory::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_DeleteHistory *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_DeleteHistory", 0x33u, a2);
}
