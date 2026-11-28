/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013ABC0
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800814B0 (-GetRuntimeClassName@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800814C0 (-GetRuntimeClassName@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800814D0 (-GetRuntimeClassName@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_DefaultInputMode", 0x39u, a2);
}
