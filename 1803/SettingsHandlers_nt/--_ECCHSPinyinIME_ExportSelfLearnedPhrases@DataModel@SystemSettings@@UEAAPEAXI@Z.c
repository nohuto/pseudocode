/*
 * XREFs of ??_ECCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801292B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ @ 0x180125E88 (--1CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *__fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::~CCHSPinyinIME_ExportSelfLearnedPhrases(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
