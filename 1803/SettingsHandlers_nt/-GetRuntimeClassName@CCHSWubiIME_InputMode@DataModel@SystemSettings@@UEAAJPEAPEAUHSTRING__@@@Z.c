/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A900
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081090 (-GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800810A0 (-GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800810B0 (-GetRuntimeClassName@CCHSWubiIME_InputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@.c)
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
