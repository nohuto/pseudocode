/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A9C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800811B0 (-GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800811C0 (-GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800811D0 (-GetRuntimeClassName@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsRemainingCodeEnabled", 0x3Bu, a2);
}
