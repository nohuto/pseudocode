/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050A60
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085AD0 (-GetRuntimeClassName@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085AE0 (-GetRuntimeClassName@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085AF0 (-GetRuntimeClassName@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_IsToolBarEnabled", 0x39u, a2);
}
