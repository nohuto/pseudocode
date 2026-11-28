/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___::Run @ 0x1800B3CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800B3CE4 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CPlayToReceiverManager::_Run(*(CPlayToReceiverManager **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x121,
      (__int64)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
      (const char *)(unsigned int)v1);
}
