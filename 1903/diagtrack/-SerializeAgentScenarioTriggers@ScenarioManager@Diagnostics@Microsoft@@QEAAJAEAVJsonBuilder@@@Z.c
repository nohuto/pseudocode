/*
 * XREFs of ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180117500
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800C7580 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C778C (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct JsonBuilder *a2)
{
  _QWORD *v4; // rsi
  __int128 v5; // xmm6
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // edi
  int v11; // eax
  __int64 result; // rax
  _QWORD *v13; // rbx
  int v14; // eax
  _Mtx_t v15; // [rsp+48h] [rbp-60h] BYREF
  char v16; // [rsp+50h] [rbp-58h]
  struct JsonBuilder *v17; // [rsp+60h] [rbp-48h] BYREF
  int v18; // [rsp+68h] [rbp-40h]
  int v19[2]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v20; // [rsp+78h] [rbp-30h]
  _OWORD v21[2]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v15,
      (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 128));
    *(_QWORD *)v19 = Microsoft::Diagnostics::ScenarioManager::k_agentScenarioTriggersArrayName;
    v20 = 21LL;
    v17 = a2;
    v18 = 0;
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v21, 0, (unsigned int)&v17, (__int64)v19, 254, 0, 0LL);
    v4 = (_QWORD *)*((_QWORD *)this + 39);
    v13 = (_QWORD *)*v4;
    v5 = v21[0];
    while ( v13 != v4 )
    {
      v6 = (__int64 *)v13[2];
      v7 = *v6;
      v21[0] = v5;
      v8 = (*(__int64 (__fastcall **)(__int64 *, struct JsonBuilder *, _OWORD *))(v7 + 88))(v6, a2, v21);
      v10 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAB0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v8);
        if ( v16 )
        {
          v11 = _Mtx_unlock(v15);
          if ( v11 )
            std::_Throw_C_error(v11);
        }
        return v10;
      }
      v13 = (_QWORD *)*v13;
    }
    if ( v16 )
    {
      v14 = _Mtx_unlock(v15);
      if ( v14 )
        std::_Throw_C_error(v14);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAB5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v9);
  }
  return result;
}
