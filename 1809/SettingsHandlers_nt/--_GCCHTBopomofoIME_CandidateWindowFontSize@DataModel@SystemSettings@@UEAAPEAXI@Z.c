/*
 * XREFs of ??_GCCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CBEC (--1CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize::~CCHTBopomofoIME_CandidateWindowFontSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
