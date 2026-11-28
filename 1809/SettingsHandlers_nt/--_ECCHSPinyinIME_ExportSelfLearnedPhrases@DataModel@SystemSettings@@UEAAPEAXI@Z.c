/*
 * XREFs of ??_ECCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ @ 0x180131FDC (--1CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::~CCHSPinyinIME_ExportSelfLearnedPhrases(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
