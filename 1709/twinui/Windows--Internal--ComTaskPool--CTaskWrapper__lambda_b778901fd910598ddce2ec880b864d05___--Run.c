/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___::Run @ 0x180096D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18009656C (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___::Run(
        __int64 a1,
        wistd::integral_constant<char,0> a2,
        bool a3)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CPlayToReceiverManager::_Run(*(CPlayToReceiverManager **)(a1 + 16), a2, a3);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x121u,
      "shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
      v3);
}
