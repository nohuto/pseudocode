/*
 * XREFs of ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180134FFC
 * Callers:
 *     ??_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180134FC0 (--_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2F2C (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18014207C (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::~InsertEventRecordWorkItem(
        char **this)
{
  std::vector<unsigned long>::_Tidy(this + 63);
  std::string::_Tidy_deallocate(this + 58);
  std::wstring::_Tidy_deallocate((__int64)(this + 54));
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)(this + 26));
  std::string::_Tidy_deallocate(this + 21);
  std::string::_Tidy_deallocate(this + 17);
  std::string::_Tidy_deallocate(this + 10);
  std::string::_Tidy_deallocate(this + 6);
  std::wstring::_Tidy_deallocate((__int64)(this + 2));
  *this = (char *)&Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
}
