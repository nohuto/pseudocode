/*
 * XREFs of ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1801176DC
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800D8E3C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D91B4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct JsonBuilder *a2)
{
  __int64 ***v4; // rsi
  __int128 v5; // xmm6
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // edi
  int v9; // eax
  __int64 result; // rax
  __int64 **v11; // rbx
  int v12; // eax
  _Mtx_t v13; // [rsp+48h] [rbp-60h] BYREF
  char v14; // [rsp+50h] [rbp-58h]
  struct JsonBuilder *v15; // [rsp+60h] [rbp-48h] BYREF
  int v16; // [rsp+68h] [rbp-40h]
  int v17[2]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v18; // [rsp+78h] [rbp-30h]
  _OWORD v19[2]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v13,
      (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
    *(_QWORD *)v17 = Microsoft::Diagnostics::ScenarioManager::k_agentScenarioTriggersArrayName;
    v18 = 21LL;
    v15 = a2;
    v16 = 0;
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v19, 0, (unsigned int)&v15, (__int64)v17, 254, 0, 0LL);
    v4 = (__int64 ***)*((_QWORD *)this + 40);
    v11 = *v4;
    v5 = v19[0];
    while ( v11 != (__int64 **)v4 )
    {
      v19[0] = v5;
      v6 = (*(__int64 (__fastcall **)(__int64 *, struct JsonBuilder *, _OWORD *))(*v11[2] + 88))(v11[2], a2, v19);
      v8 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA36,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v6);
        if ( v14 )
        {
          v9 = _Mtx_unlock(v13);
          if ( v9 )
            std::_Throw_C_error(v9);
        }
        return v8;
      }
      v11 = (__int64 **)*v11;
    }
    if ( v14 )
    {
      v12 = _Mtx_unlock(v13);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA3B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v7);
  }
  return result;
}
