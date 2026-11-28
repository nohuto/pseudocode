/*
 * XREFs of ??$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@6@V56@_K_K_NAEAH$0A@@std@@YA?AV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@0$$QEA_K2$$QEA_NAEAH@Z @ 0x180205918
 * Callers:
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18020BDD0 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ@Z @ 0x180206294 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem,std::wstring_view,std::string_view &,std::wstring_view,unsigned __int64,unsigned __int64,bool,int &,0>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 *a5,
        __int64 *a6,
        char *a7,
        _DWORD *a8)
{
  __int128 v13; // [rsp+50h] [rbp-38h] BYREF
  __int128 v14; // [rsp+60h] [rbp-28h] BYREF
  __int128 v15; // [rsp+70h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+90h] [rbp+8h]

  v16 = (unsigned int)operator new(0x88uLL);
  v13 = *a4;
  v14 = *a3;
  v15 = *a2;
  *a1 = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem(
          v16,
          (unsigned int)&v15,
          (unsigned int)&v14,
          (unsigned int)&v13,
          *a5,
          *a6,
          *a7,
          *a8);
  return a1;
}
