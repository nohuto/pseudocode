/*
 * XREFs of ??_GCCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004D114 (--1CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader *__fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader::~CCHTQuickIME_CandidateWindowGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
