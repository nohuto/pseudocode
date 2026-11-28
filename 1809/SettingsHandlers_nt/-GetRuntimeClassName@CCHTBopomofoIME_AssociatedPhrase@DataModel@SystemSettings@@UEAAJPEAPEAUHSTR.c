/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147EB0
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085920 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085930 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085940 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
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
