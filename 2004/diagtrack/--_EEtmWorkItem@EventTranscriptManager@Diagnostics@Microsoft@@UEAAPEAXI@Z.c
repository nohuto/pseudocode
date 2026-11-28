/*
 * XREFs of ??_EEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180257750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem *__fastcall Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vector deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
