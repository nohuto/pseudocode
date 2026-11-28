/*
 * XREFs of ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B5258
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B3CF4 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18009BD84 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z @ 0x1800C9E38 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EC1DC (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EC50C (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  void *lpMem; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]
  char v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  lpMem = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 1;
  v3 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(xmmword_1802D67E0, (struct JsonBuilder *)&lpMem);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(
           xmmword_1802D67F8,
           (struct JsonBuilder *)&lpMem);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
             xmmword_1802D67F8,
             (struct JsonBuilder *)&lpMem);
      v4 = v3;
      if ( v3 >= 0 )
      {
        LOBYTE(v6) = 3;
        v3 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*a2, v6, lpMem, (unsigned int)(4 * v9));
        v4 = v3;
        if ( v3 >= 0 )
        {
          v4 = 0;
          goto LABEL_11;
        }
        v5 = 245LL;
      }
      else
      {
        v5 = 242LL;
      }
    }
    else
    {
      v5 = 241LL;
    }
  }
  else
  {
    v5 = 240LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_11:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v4;
}
