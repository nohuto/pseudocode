/*
 * XREFs of ??_GCCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129490
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180126344 (--1CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey *__fastcall SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey::~CCHSPinyinIME_NewCharacterBasedOnPhraseKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
