/*
 * XREFs of ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7990
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_97833699daff75f0dd48f911253ae5b7_::operator() @ 0x18001E910 (_lambda_97833699daff75f0dd48f911253ae5b7_--operator().c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800D855C (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnMessageReceived(
        Microsoft::Diagnostics::AgentManager *this,
        char a2,
        __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v8[0] = this;
  v8[2] = &v10;
  v9 = 0;
  v8[3] = &v9;
  v8[1] = a3;
  v5 = lambda_97833699daff75f0dd48f911253ae5b7_::operator()((__int64)v8);
  v6 = v5;
  if ( v5 < 0 || v9 )
    Microsoft::Diagnostics::AgentManager::RemoveAgent(this, *(_QWORD *)(*(_QWORD *)a3 + 8LL), v5);
  return v6;
}
