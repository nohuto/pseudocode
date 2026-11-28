/*
 * XREFs of ?ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1802C4100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802C49D4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::ApplicationChanged(
        CLockScreenCallBroker *this,
        IImmersiveApplication *pChangedApp,
        IMM_APP_CHANGED iac,
        HWND__ *hwndContext)
{
  IImmersiveMonitorNotificationService *ptr; // rdx
  _DWORD v9[6]; // [rsp+20h] [rbp-18h] BYREF

  ptr = this->_spMonitorNotificationService.ptr_;
  if ( ptr )
  {
    v9[0] = 0;
    if ( pChangedApp )
    {
      pChangedApp->IsEqualByApp(pChangedApp, (IImmersiveApplication *)ptr, v9);
      if ( v9[0] )
      {
        if ( iac == IAC_CLOSED )
          CLockScreenCallBroker::_ResetCallState(
            (CLockScreenCallBroker *)((char *)this - 40),
            ForceExceptions|SuppressExceptions);
      }
    }
  }
  return 0LL;
}
