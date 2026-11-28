/*
 * XREFs of ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802066C0
 * Callers:
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802077D4 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags_::_1_::dtor$0 @ 0x180207953 (_Microsoft--Diagnostics--EventTranscriptManager--DeleteEventTags_--_1_--dtor$0.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180207A60 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions_::_1_::dtor$0 @ 0x180207BDF (_Microsoft--Diagnostics--EventTranscriptManager--DeleteTagDescriptions_--_1_--dtor$0.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180207C00 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags_::_1_::dtor$0 @ 0x180207E8B (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTags_--_1_--dtor$0.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802080F0 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_1_::dtor$0 @ 0x180208467 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptions_--_1_--dtor$0.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertEventRecordWorkItem@123@@Z @ 0x1802089C0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertEventRecordWorkItem.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$0 @ 0x180208D07 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1802092C4 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction(
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 8) )
  {
    v1 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
           *(Microsoft::Diagnostics::EventTranscriptManager **)this,
           *((_BYTE *)this + 9),
           0);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        236LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
        (const char *)(unsigned int)v1);
  }
}
