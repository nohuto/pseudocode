/*
 * XREFs of ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800C7580
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C53C0 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800A6E6C (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E6F24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180117500 (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180117C64 (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]
  char v12; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  lpMem = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 1;
  v3 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(xmmword_180381230, (struct JsonBuilder *)&lpMem);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(
           qword_180381248,
           (struct JsonBuilder *)&lpMem);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
             qword_180381248,
             (struct JsonBuilder *)&lpMem);
      v4 = v3;
      if ( v3 >= 0 )
      {
        gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
          (__int64 *)&v8,
          (__int64)lpMem,
          4LL * v10);
        LOBYTE(v6) = 3;
        v3 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a2, v6, &v8);
        v4 = v3;
        if ( v3 >= 0 )
        {
          v4 = 0;
          goto LABEL_11;
        }
        v5 = 247LL;
      }
      else
      {
        v5 = 244LL;
      }
    }
    else
    {
      v5 = 243LL;
    }
  }
  else
  {
    v5 = 242LL;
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
