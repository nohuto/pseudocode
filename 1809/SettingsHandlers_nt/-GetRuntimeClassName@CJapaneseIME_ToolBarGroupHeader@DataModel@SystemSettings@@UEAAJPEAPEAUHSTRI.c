/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050CD0
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086190 (-GetRuntimeClassName@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800861A0 (-GetRuntimeClassName@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800861B0 (-GetRuntimeClassName@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_ToolBarGroupHeader", 0x38u, a2);
}
