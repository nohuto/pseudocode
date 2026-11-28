/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147D30
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800857A0 (-GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800857B0 (-GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBI.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800857C0 (-GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WCA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsSingleCharacterInputModeEnabled",
           0x46u,
           a2);
}
