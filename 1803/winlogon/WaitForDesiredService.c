/*
 * XREFs of WaitForDesiredService @ 0x140060564
 * Callers:
 *     StartAndWaitForDesiredService @ 0x140060188 (StartAndWaitForDesiredService.c)
 *     StartWMsgServer @ 0x140063210 (StartWMsgServer.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 */

__int64 __fastcall WaitForDesiredService(LPCWSTR lpServiceName, DWORD dwMilliseconds, int a3)
{
  SC_HANDLE v6; // r15
  DWORD i; // edi
  SC_HANDLE v8; // r13
  SC_HANDLE v9; // rax
  DWORD LastError; // ebx
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  DWORD v13; // eax
  int v14; // r9d
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+50h] [rbp-A8h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+A0h] [rbp-58h] BYREF

  v6 = 0LL;
  memset_0(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  for ( i = 0; ; i += 100 )
  {
    v8 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
    if ( v8 )
    {
      v9 = OpenServiceW(v8, lpServiceName, a3 != 0 ? 20 : 4);
      v6 = v9;
      if ( !v9 )
      {
        LastError = GetLastError();
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 21;
          goto LABEL_71;
        }
        goto LABEL_75;
      }
      if ( !QueryServiceStatus(v9, &ServiceStatus) )
      {
        LastError = GetLastError();
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 22;
          goto LABEL_71;
        }
        goto LABEL_75;
      }
      if ( a3 && ((ServiceStatus.dwCurrentState - 2) & 0xFFFFFFFD) != 0 )
      {
        if ( !StartServiceW(v6, 0, 0LL) )
        {
          LastError = GetLastError();
          if ( LastError != 1056 )
          {
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v12 = 23;
              goto LABEL_71;
            }
            goto LABEL_75;
          }
        }
        if ( !QueryServiceStatus(v6, &ServiceStatus) )
        {
          LastError = GetLastError();
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 24;
            goto LABEL_71;
          }
          goto LABEL_75;
        }
      }
      if ( (ServiceStatus.dwCurrentState & 4) == 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x19u,
            (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids,
            (const wchar_t *)lpServiceName);
        }
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)NotifyCallback;
        v13 = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
        LastError = v13;
        if ( v13 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_75;
          }
          v12 = 26;
          goto LABEL_36;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids);
        }
        v13 = SleepEx(dwMilliseconds, 1);
        LastError = v13;
        if ( !v13 )
        {
          LastError = 1460;
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 28;
            v14 = dwMilliseconds;
            goto LABEL_72;
          }
          goto LABEL_75;
        }
        if ( v13 != 192 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_75;
          }
          v12 = 29;
LABEL_36:
          v14 = v13;
          goto LABEL_72;
        }
        LastError = pNotifyBuffer.dwNotificationStatus;
        if ( pNotifyBuffer.dwNotificationStatus )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 30;
            goto LABEL_71;
          }
          goto LABEL_75;
        }
        if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
        {
          LastError = 1460;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Fu,
              (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids,
              (const wchar_t *)lpServiceName);
          }
          goto LABEL_75;
        }
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids);
      }
      LastError = 0;
      goto LABEL_75;
    }
    LastError = GetLastError();
    if ( LastError != 1460 )
      break;
    if ( i > dwMilliseconds )
    {
      LastError = 1460;
      goto LABEL_75;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids,
        dwMilliseconds);
    }
    Sleep(0x64u);
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = 19;
LABEL_71:
    v14 = LastError;
LABEL_72:
    WPP_SF_d(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids, v14);
  }
LABEL_75:
  if ( v6 )
    CloseServiceHandle(v6);
  if ( v8 )
    CloseServiceHandle(v8);
  return LastError;
}
