/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___::Run @ 0x1800AA420
 * Callers:
 *     <none>
 * Callees:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800AA440 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CPlayToReceiverManager::_Run(*(CPlayToReceiverManager **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x121u,
      "shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
      v1);
}
