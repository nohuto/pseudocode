/*
 * XREFs of ?NotifyBridgeWindow@HostedApplication@@UEAAJK@Z @ 0x180136D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HostedApplication::NotifyBridgeWindow(HostedApplication *this, unsigned int viewInstanceId)
{
  const char *v2; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( PostMessageW((HWND)this->m_view.ptr_, 0x419u, viewInstanceId, 0LL) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x5C5u,
             "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
             v2);
}
