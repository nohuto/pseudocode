/*
 * XREFs of ??_EEventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180216E40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180216A68 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EventTranscriptManager *__fastcall Microsoft::Diagnostics::EventTranscriptManager::`vector deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::~EventTranscriptManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
