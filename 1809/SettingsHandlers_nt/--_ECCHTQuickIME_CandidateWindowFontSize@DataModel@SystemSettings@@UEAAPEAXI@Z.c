/*
 * XREFs of ??_ECCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D990
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ @ 0x18004D090 (--1CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize *__fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize::~CCHTQuickIME_CandidateWindowFontSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
