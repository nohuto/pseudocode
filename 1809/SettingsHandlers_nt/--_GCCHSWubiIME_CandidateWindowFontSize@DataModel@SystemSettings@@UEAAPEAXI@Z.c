/*
 * XREFs of ??_GCCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ @ 0x180132AFC (--1CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontSize::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontSize::~CCHSWubiIME_CandidateWindowFontSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
