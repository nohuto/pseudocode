/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050A30
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085A40 (-GetRuntimeClassName@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085A50 (-GetRuntimeClassName@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085A60 (-GetRuntimeClassName@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_HelpHyperlink", 0x36u, a2);
}
