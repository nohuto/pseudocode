/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147CD0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085740 (-GetRuntimeClassName@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085750 (-GetRuntimeClassName@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085760 (-GetRuntimeClassName@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@WCA@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsInvalidCodeWarningEnabled", 0x40u, a2);
}
