/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050A00
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085A10 (-GetRuntimeClassName@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085A20 (-GetRuntimeClassName@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085A30 (-GetRuntimeClassName@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_GetStartedHyperlink", 0x3Cu, a2);
}
