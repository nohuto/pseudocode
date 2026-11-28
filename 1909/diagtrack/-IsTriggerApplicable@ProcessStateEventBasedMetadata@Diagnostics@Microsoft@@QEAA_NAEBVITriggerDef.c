/*
 * XREFs of ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x1801B7D7C
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4A00 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BEB60 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rbx

  v2 = (_QWORD *)*((_QWORD *)this + 3);
  for ( i = (_QWORD *)*((_QWORD *)this + 2);
        i != v2
     && !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerDef *, _QWORD))(*(_QWORD *)a2 + 72LL))(
           a2,
           *i);
        i += 2 )
  {
    ;
  }
  return i != *((_QWORD **)this + 3);
}
