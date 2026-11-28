/*
 * XREFs of ??_ECCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CF04 (--1CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *__fastcall SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::~CCHTChangjieIME_CandidateWindowFontSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
