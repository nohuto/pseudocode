/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013AAE0
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081360 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081370 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081380 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_AssociatedPhrase", 0x39u, a2);
}
