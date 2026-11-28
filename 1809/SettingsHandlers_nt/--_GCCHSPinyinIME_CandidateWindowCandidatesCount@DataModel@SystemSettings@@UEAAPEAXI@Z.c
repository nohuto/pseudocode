/*
 * XREFs of ??_GCCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAA@XZ @ 0x180130BC4 (--1CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount::~CCHSPinyinIME_CandidateWindowCandidatesCount(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
