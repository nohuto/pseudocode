/*
 * XREFs of ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180125D9C
 * Callers:
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180157874 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022BA1C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::IsTraceLoggingEvent(TraceLogging *this, const struct _EVENT_RECORD *a2)
{
  unsigned __int16 i; // dx

  if ( *((_BYTE *)this + 43) == 11 )
    return 1LL;
  for ( i = 0; i < *((_WORD *)this + 42); ++i )
  {
    if ( *(_WORD *)(*((_QWORD *)this + 11) + 16LL * i + 2) == 11 )
      return 1LL;
  }
  return 0LL;
}
