/*
 * XREFs of ?SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B51B4
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B3CF4 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18006EE30 (-SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z @ 0x1800C9E38 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendSchemaRequestsToAgent(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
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
  v3 = Microsoft::Diagnostics::SchemaRequestManager::SerializeSchemaRequests(
         *(&xmmword_1802D68B8 + 1),
         (struct JsonBuilder *)&lpMem);
  v5 = v3;
  if ( v3 >= 0 )
  {
    LOBYTE(v4) = 6;
    v3 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*a2, v4, lpMem, (unsigned int)(4 * v9));
    v5 = v3;
    if ( v3 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 307LL;
  }
  else
  {
    v6 = 302LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v5;
}
