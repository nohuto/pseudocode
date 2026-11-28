/*
 * XREFs of ?OnEndScenarioParsing@AotSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18021E7A0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004160 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800E6414 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18021F4A0 (-StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180223308 (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnEndScenarioParsing(Microsoft::Diagnostics::AotSlot *this, bool a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  bool v11; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 72LL) )
  {
    v11 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_180330352,
      v5,
      v6,
      (__int64)&v11);
  }
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OnEndScenarioParsing(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 856),
    a2);
  if ( !a2 )
  {
    v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v7 )
      v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v7 )
    {
      v10 = *((_QWORD *)this + 3);
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)this,
              (__int64)this + 8,
              &v10,
              0LL,
              0) )
      {
        v10 = 0LL;
        v8 = Microsoft::Diagnostics::AotSlot::StopSlotTrace(this, &GUID_NULL, &GUID_NULL, &v10);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x221,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v8);
      }
    }
  }
}
