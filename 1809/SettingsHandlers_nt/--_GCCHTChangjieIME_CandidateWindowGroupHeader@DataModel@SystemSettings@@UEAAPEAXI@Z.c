/*
 * XREFs of ??_GCCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D910
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CF88 (--1CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader *__fastcall SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader::~CCHTChangjieIME_CandidateWindowGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
