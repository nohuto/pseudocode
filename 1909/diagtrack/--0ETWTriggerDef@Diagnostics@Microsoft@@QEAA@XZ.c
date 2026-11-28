/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C9B50
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801AEF84 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1801BF4A4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CBC0C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x1801C9758 (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 */

Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  __int64 *v1; // r9
  __int64 *v2; // rax
  __int128 v4; // xmm0
  __int128 v6; // [rsp+50h] [rbp-28h] BYREF
  __int128 v7; // [rsp+60h] [rbp-18h] BYREF

  v1 = &qword_180387510;
  v2 = &qword_180387510;
  if ( (unsigned __int64)qword_180387528 >= 8 )
    v2 = (__int64 *)qword_180387510;
  if ( (unsigned __int64)qword_180387528 >= 8 )
    v1 = (__int64 *)qword_180387510;
  *(_QWORD *)&v6 = v2;
  *((_QWORD *)&v6 + 1) = qword_180387520;
  v4 = v6;
  *((_QWORD *)&v6 + 1) = qword_180387520;
  *(_QWORD *)&v6 = v1;
  v7 = v4;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (__int64)this,
    &GUID_NULL,
    0,
    0,
    0LL,
    255,
    1,
    (const void **)&v6,
    &v7);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  return this;
}
