/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6f22f074a46f1268851d4191359c6d6___::Run @ 0x1800F8970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x18033BF08 (-_SwitchToShellWindow@CNotificationManager@@CAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6f22f074a46f1268851d4191359c6d6___::Run()
{
  HRESULT v0; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = CNotificationManager::_SwitchToShellWindow();
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC2u,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v0);
}
