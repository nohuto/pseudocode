/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A5E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080BE0 (-GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBA@EA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080BF0 (-GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBI@EA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080C00 (-GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WCA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_NewCharacterBasedOnPhraseKey", 0x43u, a2);
}
