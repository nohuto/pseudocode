/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147BE0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085650 (-GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085660 (-GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085670 (-GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_InputMode::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_InputMode *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_InputMode", 0x2Eu, a2);
}
