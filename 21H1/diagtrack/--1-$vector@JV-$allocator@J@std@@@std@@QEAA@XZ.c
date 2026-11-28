/*
 * XREFs of ??1?$vector@JV?$allocator@J@std@@@std@@QEAA@XZ @ 0x180137F28
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$8 @ 0x1802A894C (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$1 @ 0x1802C617A (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$10 @ 0x1802C66F7 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$11 @ 0x1802C6709 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$15 @ 0x1802C672D (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$16 @ 0x1802C673F (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData_::_1_::dtor$0 @ 0x1802C73FD (_Microsoft--Diagnostics--SqliteTable--DeleteLowerPriorityData_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<long>::~vector<long>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
