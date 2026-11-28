/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147730
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085110 (-GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBA@EA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085120 (-GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WBI@EA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085130 (-GetRuntimeClassName@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WCA@EA.c)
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
