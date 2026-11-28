/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147F70
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085B00 (-GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085B10 (-GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085B20 (-GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_KeyboardLayout", 0x37u, a2);
}
