/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x180206640
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$8 @ 0x18020E2FB (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$14 @ 0x18020E337 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$14.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(__int64 a1)
{
  std::string::_Tidy_deallocate(a1 + 32);
  std::string::_Tidy_deallocate(a1);
}
