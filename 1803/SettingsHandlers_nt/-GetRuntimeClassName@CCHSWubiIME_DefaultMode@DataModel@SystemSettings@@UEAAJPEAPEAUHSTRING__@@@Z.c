/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A740
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080DF0 (-GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080E00 (-GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080E10 (-GetRuntimeClassName@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_DefaultMode::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_DefaultMode *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_DefaultMode", 0x30u, a2);
}
