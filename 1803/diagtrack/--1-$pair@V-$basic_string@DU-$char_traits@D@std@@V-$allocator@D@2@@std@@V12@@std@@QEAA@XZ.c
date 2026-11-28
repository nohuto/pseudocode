/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x1801AB14C
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$8 @ 0x1801B2BE7 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$14 @ 0x1801B2C23 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$14.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(__int64 a1)
{
  std::string::_Tidy_deallocate(a1 + 32);
  std::string::_Tidy_deallocate(a1);
}
