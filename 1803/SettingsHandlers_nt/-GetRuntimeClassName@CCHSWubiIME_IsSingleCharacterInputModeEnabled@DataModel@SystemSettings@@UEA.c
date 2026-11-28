/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A9E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800811E0 (-GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800811F0 (-GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WBI.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081200 (-GetRuntimeClassName@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WCA.c)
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
