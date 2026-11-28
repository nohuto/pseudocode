/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147EE0
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800859E0 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800859F0 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085A00 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_DeleteHistory", 0x36u, a2);
}
