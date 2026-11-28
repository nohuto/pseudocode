/*
 * XREFs of ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180150BA0
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801BBA2C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BBBE8 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
        Microsoft::Diagnostics::ScenarioManager *this,
        char **a2)
{
  std::_Mutex_base *v4; // rdi
  std::_Mutex_base *v5; // rcx
  _QWORD *v6; // r15
  __int128 v7; // xmm6
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // esi
  const char *v12; // r9
  __int64 result; // rax
  _QWORD *v14; // rbx
  char *v15; // [rsp+40h] [rbp-68h] BYREF
  char v16; // [rsp+48h] [rbp-60h]
  int v17[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v18[2]; // [rsp+60h] [rbp-48h] BYREF
  int v19[8]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136);
  v15 = (char *)this + 136;
  v16 = 0;
  v5 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136);
  try
  {
    std::_Mutex_base::lock(v5);
    v16 = 1;
    v18[0] = (__int64)Microsoft::Diagnostics::ScenarioManager::k_agentScenarioTriggersArrayName;
    v18[1] = 21LL;
    *(_QWORD *)v17 = a2;
    v17[2] = 0;
    JsonBuilder::AddValue(a2, v19, 0, (__int64)v17, (char **)v18, 0xFEu, 0, 0LL);
    v6 = (_QWORD *)*((_QWORD *)this + 40);
    v14 = (_QWORD *)*v6;
    v7 = *(_OWORD *)v19;
    while ( v14 != v6 )
    {
      v8 = (__int64 *)v14[2];
      v9 = *v8;
      *(_OWORD *)v19 = v7;
      v10 = (*(__int64 (__fastcall **)(__int64 *, char **, int *))(v9 + 88))(v8, a2, v19);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAE9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v10);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v15);
        return v11;
      }
      v14 = (_QWORD *)*v14;
    }
    std::_Mutex_base::unlock(v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAEE,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v12);
  }
  return result;
}
