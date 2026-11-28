/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013AB00
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081390 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800813A0 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800813B0 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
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
