/*
 * XREFs of ?Start@CAudioSrvMonitor@@QEAAJXZ @ 0x18039AEE4
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802CDC70 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall CAudioSrvMonitor::Start(PVOID pCallbackContext)
{
  unsigned int v2; // ebx
  SC_HANDLE v3; // rax
  SC_HANDLE v4; // rsi
  signed int v5; // eax
  SC_HANDLE v6; // rax
  SC_HANDLE v7; // rdi
  signed int LastError; // eax
  signed int v9; // eax
  _SERVICE_STATUS ServiceStatus; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  v3 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
  v4 = v3;
  if ( v3 )
  {
    v6 = OpenServiceW(v3, L"AudioSrv", 4u);
    v7 = v6;
    if ( !v6 )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      else
        v2 = LastError;
      goto LABEL_16;
    }
    if ( QueryServiceStatus(v6, &ServiceStatus) )
    {
      *((_DWORD *)pCallbackContext + 5) = ServiceStatus.dwCurrentState;
      v9 = SubscribeServiceChangeNotifications(
             v7,
             SC_EVENT_STATUS_CHANGE,
             (PSC_NOTIFICATION_CALLBACK)CAudioSrvMonitor::AudioSrvStatusChangedCallback,
             pCallbackContext,
             (PSC_NOTIFICATION_REGISTRATION *)pCallbackContext + 3);
      if ( !v9 )
      {
LABEL_15:
        CloseServiceHandle(v7);
LABEL_16:
        CloseServiceHandle(v4);
        return v2;
      }
    }
    else
    {
      v9 = GetLastError();
    }
    if ( v9 > 0 )
      v2 = (unsigned __int16)v9 | 0x80070000;
    else
      v2 = v9;
    goto LABEL_15;
  }
  v5 = GetLastError();
  if ( v5 > 0 )
    return (unsigned __int16)v5 | 0x80070000;
  else
    return (unsigned int)v5;
}
