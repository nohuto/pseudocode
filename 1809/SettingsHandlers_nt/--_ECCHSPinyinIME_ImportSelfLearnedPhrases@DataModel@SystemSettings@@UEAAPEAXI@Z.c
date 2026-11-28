/*
 * XREFs of ??_ECCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135A50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ @ 0x18013235C (--1CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::~CCHSPinyinIME_ImportSelfLearnedPhrases(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
