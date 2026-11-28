/*
 * XREFs of ??_EEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180211F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem *__fastcall Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vector deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
