/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050C10
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085E60 (-GetRuntimeClassName@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085E70 (-GetRuntimeClassName@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085E80 (-GetRuntimeClassName@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_GetStartedHyperlink", 0x39u, a2);
}
