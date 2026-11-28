/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6f22f074a46f1268851d4191359c6d6___::Run @ 0x18027EA70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x18027EC08 (-_SwitchToShellWindow@CNotificationManager@@CAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6f22f074a46f1268851d4191359c6d6___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = CNotificationManager::_SwitchToShellWindow();
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      194LL,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v0);
}
