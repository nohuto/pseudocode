/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18016F090
 * Callers:
 *     ?ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1800B4B30 (-ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMes.c)
 *     ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG$0A@@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x1800D1DA4 (--$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG$0A@@std@@YA-.c)
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800D5DA8 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DADD4 (--0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800ED3F0 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_strin.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038134 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18016EE1C (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v7; // rdx
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  const unsigned __int16 *v12; // rdx
  _OWORD v14[2]; // [rsp+70h] [rbp-31h] BYREF
  __int64 v15; // [rsp+90h] [rbp-11h]
  const unsigned __int16 *v16; // [rsp+98h] [rbp-9h]
  _BYTE v17[48]; // [rsp+A0h] [rbp-1h] BYREF

  v15 = a3;
  v16 = a4;
  v14[0] = *(_OWORD *)a3;
  v14[1] = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(a1, a2, 0, 0, 0LL, 0, 1, (__int64)v14);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v17);
  v7 = (const unsigned __int16 *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 104) >= 8uLL )
    v7 = *(const unsigned __int16 **)v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v17,
               v7,
               *(_QWORD *)(a1 + 96));
  v9 = (__int64)appended;
  v10 = 1LL;
  if ( *((_QWORD *)appended + 5) > 1uLL )
    v10 = *((_QWORD *)appended + 5);
  std::wstring::reserve((char **)appended, ((v10 + *((_QWORD *)appended + 2)) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  v11 = *(_QWORD *)(v9 + 40);
  if ( v11 )
  {
    if ( v11 > 1 )
      std::wstring::append(v9, v11 - 1, *(unsigned __int16 *)(v9 + 34));
    std::wstring::push_back((const void **)v9, 46LL);
    *(_QWORD *)(v9 + 40) = 0LL;
  }
  else
  {
    std::wstring::push_back((const void **)v9, 46LL);
  }
  v12 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v12 = *(const unsigned __int16 **)a4;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v9,
    v12,
    *((_QWORD *)a4 + 2));
  std::wstring::operator=((_OWORD *)(a1 + 8), (__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate(a3);
  std::wstring::_Tidy_deallocate((__int64)a4);
  return a1;
}
