/*
 * XREFs of ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B8790
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::_lambda_03aef430e95446dff872d83c1b4ad852_ @ 0x1801B5A24 (_lambda_03aef430e95446dff872d83c1b4ad852_--_lambda_03aef430e95446dff872d83c1b4ad852_.c)
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B5E78 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801B905C (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnMessageReceived(
        Microsoft::Diagnostics::AgentManager *this,
        char a2,
        __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+68h] [rbp+10h] BYREF
  char v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = a2;
  v10 = 0;
  lambda_03aef430e95446dff872d83c1b4ad852_::_lambda_03aef430e95446dff872d83c1b4ad852_(
    v8,
    (__int64)this,
    a3,
    (__int64)&v9,
    (__int64)&v10);
  v5 = lambda_03aef430e95446dff872d83c1b4ad852_::operator()(v8);
  v6 = v5;
  if ( v5 < 0 || v10 )
    Microsoft::Diagnostics::AgentManager::RemoveAgent(this, *(_QWORD *)(*(_QWORD *)a3 + 8LL), v5);
  return v6;
}
