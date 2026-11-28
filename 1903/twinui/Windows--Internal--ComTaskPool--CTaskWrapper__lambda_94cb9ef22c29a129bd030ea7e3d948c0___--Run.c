/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_94cb9ef22c29a129bd030ea7e3d948c0___::Run @ 0x180306970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x180306A70 (-_SwitchToShellWindow@CNotificationManager@@CAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_94cb9ef22c29a129bd030ea7e3d948c0___::Run()
{
  HRESULT v0; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = CNotificationManager::_SwitchToShellWindow();
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xBCu,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v0);
}
