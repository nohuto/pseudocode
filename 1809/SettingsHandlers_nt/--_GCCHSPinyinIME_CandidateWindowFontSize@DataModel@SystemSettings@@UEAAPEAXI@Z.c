/*
 * XREFs of ??_GCCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ @ 0x180130CFC (--1CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::~CCHSPinyinIME_CandidateWindowFontSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
