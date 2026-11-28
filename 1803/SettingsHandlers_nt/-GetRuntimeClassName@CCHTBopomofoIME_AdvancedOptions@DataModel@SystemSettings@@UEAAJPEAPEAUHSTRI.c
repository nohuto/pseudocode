/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013AAC0
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081330 (-GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081340 (-GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081350 (-GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_AdvancedOptions", 0x38u, a2);
}
