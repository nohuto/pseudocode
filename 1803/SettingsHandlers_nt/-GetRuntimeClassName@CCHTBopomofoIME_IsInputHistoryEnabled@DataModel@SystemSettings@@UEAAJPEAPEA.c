/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013AB40
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800813F0 (-GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081400 (-GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081410 (-GetRuntimeClassName@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_IsInputHistoryEnabled", 0x3Eu, a2);
}
