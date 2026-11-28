/*
 * XREFs of ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18002F330
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18002EE60 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800367B0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015FD18 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180257678 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180257758 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002F38C (-BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(
        Microsoft::Diagnostics::EventTranscriptManager **this)
{
  int v2; // eax
  char v3; // bl
  unsigned int v4; // edi
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction(*this);
  v3 = 0;
  v4 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)(unsigned int)v2,
      v6);
  else
    v3 = 1;
  *((_BYTE *)this + 8) = v3;
  return v4;
}
