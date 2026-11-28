/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050B50
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085C80 (-GetRuntimeClassName@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085C90 (-GetRuntimeClassName@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085CA0 (-GetRuntimeClassName@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_GetStartedHyperlink", 0x3Cu, a2);
}
