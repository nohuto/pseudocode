/*
 * XREFs of ??_ECCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D790
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CC70 (--1CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::~CCHTBopomofoIME_CandidateWindowGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
