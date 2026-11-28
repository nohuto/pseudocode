/*
 * XREFs of ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211B60
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800203C4 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$0 @ 0x18002085A (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$0.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180213100 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags_::_1_::dtor$0 @ 0x1802132D0 (_Microsoft--Diagnostics--EventTranscriptManager--DeleteEventTags_--_1_--dtor$0.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180213428 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions_::_1_::dtor$0 @ 0x1802135F8 (_Microsoft--Diagnostics--EventTranscriptManager--DeleteTagDescriptions_--_1_--dtor$0.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18021364C (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags_::_1_::dtor$0 @ 0x180213945 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTags_--_1_--dtor$0.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180213CEC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_1_::dtor$0 @ 0x1802140F5 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptions_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180216150 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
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
           *((_BYTE *)this + 9));
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        387LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
        (const char *)(unsigned int)v1);
  }
}
