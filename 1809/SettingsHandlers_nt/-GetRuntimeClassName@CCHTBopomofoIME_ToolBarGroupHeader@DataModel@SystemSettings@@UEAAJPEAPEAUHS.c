/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050A90
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085B60 (-GetRuntimeClassName@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085B70 (-GetRuntimeClassName@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085B80 (-GetRuntimeClassName@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_ToolBarGroupHeader", 0x3Bu, a2);
}
