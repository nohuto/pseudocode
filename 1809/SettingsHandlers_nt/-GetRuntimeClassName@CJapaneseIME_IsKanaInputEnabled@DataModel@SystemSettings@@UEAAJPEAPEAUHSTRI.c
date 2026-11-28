/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801482D0
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086070 (-GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086080 (-GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086090 (-GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_IsKanaInputEnabled", 0x38u, a2);
}
