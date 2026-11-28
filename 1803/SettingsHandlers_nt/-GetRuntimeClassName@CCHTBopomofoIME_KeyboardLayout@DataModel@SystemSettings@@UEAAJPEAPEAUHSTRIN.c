/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013AB60
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081420 (-GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081430 (-GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081440 (-GetRuntimeClassName@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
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
