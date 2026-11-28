/*
 * XREFs of ?Start@CAudioSrvMonitor@@QEAAJXZ @ 0x180055B4C
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180055980 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

__int64 __fastcall CAudioSrvMonitor::Start(PVOID pCallbackContext)
{
  unsigned int v2; // ebx
  SC_HANDLE v3; // rax
  SC_HANDLE v4; // rsi
  SC_HANDLE v5; // rax
  SC_HANDLE v6; // rdi
  signed int v7; // eax
  signed int v9; // eax
  signed int LastError; // eax
  _SERVICE_STATUS ServiceStatus; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  v3 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
  v4 = v3;
  if ( v3 )
  {
    v5 = OpenServiceW(v3, L"AudioSrv", 4u);
    v6 = v5;
    if ( !v5 )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      else
        v2 = LastError;
      goto LABEL_6;
    }
    if ( QueryServiceStatus(v5, &ServiceStatus) )
    {
      *((_DWORD *)pCallbackContext + 5) = ServiceStatus.dwCurrentState;
      v7 = SubscribeServiceChangeNotifications(
             v6,
             SC_EVENT_STATUS_CHANGE,
             CAudioSrvMonitor::AudioSrvStatusChangedCallback,
             pCallbackContext,
             (PSC_NOTIFICATION_REGISTRATION *)pCallbackContext + 3);
      if ( !v7 )
      {
LABEL_5:
        CloseServiceHandle(v6);
LABEL_6:
        CloseServiceHandle(v4);
        return v2;
      }
    }
    else
    {
      v7 = GetLastError();
    }
    if ( v7 > 0 )
      v2 = (unsigned __int16)v7 | 0x80070000;
    else
      v2 = v7;
    goto LABEL_5;
  }
  v9 = GetLastError();
  if ( v9 > 0 )
    return (unsigned __int16)v9 | 0x80070000;
  else
    return (unsigned int)v9;
}
