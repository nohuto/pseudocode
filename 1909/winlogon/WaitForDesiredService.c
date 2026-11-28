/*
 * XREFs of WaitForDesiredService @ 0x14001A5B0
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140019360 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     StartWMsgServer @ 0x140027100 (StartWMsgServer.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_SD @ 0x1400668C8 (WPP_SF_SD.c)
 */

__int64 __fastcall WaitForDesiredService(LPCWSTR lpServiceName, DWORD a2, int a3)
{
  char v4; // si
  SC_HANDLE v6; // rbx
  DWORD v7; // r12d
  DWORD v8; // r14d
  SC_HANDLE v9; // rdi
  SC_HANDLE v10; // rax
  char dwCurrentState; // cl
  DWORD LastError; // esi
  CMachine *v13; // rcx
  __int64 v14; // rdx
  DWORD v15; // eax
  __int64 v16; // r9
  DWORD v17; // eax
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+50h] [rbp-A8h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+A0h] [rbp-58h] BYREF

  v4 = a2;
  v6 = 0LL;
  memset_0(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  v7 = 0;
  v8 = 20;
  while ( 1 )
  {
    v9 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
    if ( v9 )
    {
      if ( !a3 )
        v8 = 4;
      v10 = OpenServiceW(v9, lpServiceName, v8);
      v6 = v10;
      if ( !v10 )
      {
        LastError = GetLastError();
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 21LL;
          goto LABEL_75;
        }
        goto LABEL_84;
      }
      if ( !QueryServiceStatus(v10, &ServiceStatus) )
      {
        LastError = GetLastError();
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 22LL;
          goto LABEL_75;
        }
        goto LABEL_84;
      }
      if ( a3 )
      {
        dwCurrentState = ServiceStatus.dwCurrentState;
        if ( ((ServiceStatus.dwCurrentState - 2) & 0xFFFFFFFD) == 0 )
          goto LABEL_9;
        if ( !StartServiceW(v6, 0, 0LL) )
        {
          LastError = GetLastError();
          if ( LastError != 1056 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v14 = 23LL;
              goto LABEL_75;
            }
            goto LABEL_84;
          }
          v4 = a2;
        }
        if ( !QueryServiceStatus(v6, &ServiceStatus) )
        {
          LastError = GetLastError();
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 24LL;
            goto LABEL_75;
          }
          goto LABEL_84;
        }
      }
      dwCurrentState = ServiceStatus.dwCurrentState;
LABEL_9:
      if ( (dwCurrentState & 4) == 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            25,
            (unsigned int)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids,
            (_DWORD)lpServiceName,
            v4);
        }
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)NotifyCallback;
        v15 = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
        LastError = v15;
        if ( v15 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 26LL;
            v16 = v15;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_e24da56f9de334935060f76621ccc52a_Traceguids);
        }
        v17 = SleepEx(a2, 1);
        LastError = v17;
        if ( !v17 )
        {
          LastError = 1460;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 28LL;
            v16 = a2;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        if ( v17 != 192 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 29LL;
            v16 = v17;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        LastError = pNotifyBuffer.dwNotificationStatus;
        if ( pNotifyBuffer.dwNotificationStatus )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 30LL;
            goto LABEL_75;
          }
          goto LABEL_84;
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
              31,
              (unsigned int)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids,
              (_DWORD)lpServiceName,
              pNotifyBuffer.ServiceStatus.dwCurrentState);
          }
          goto LABEL_84;
        }
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_e24da56f9de334935060f76621ccc52a_Traceguids);
      }
      LastError = 0;
      goto LABEL_84;
    }
    LastError = GetLastError();
    if ( LastError != 1460 )
      break;
    v4 = a2;
    if ( v7 > a2 )
    {
      LastError = 1460;
      goto LABEL_84;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_e24da56f9de334935060f76621ccc52a_Traceguids, a2);
    }
    Sleep(0x64u);
    v7 += 100;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 19LL;
LABEL_75:
    v16 = LastError;
LABEL_76:
    WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_e24da56f9de334935060f76621ccc52a_Traceguids, v16);
  }
LABEL_84:
  if ( v6 )
    CloseServiceHandle(v6);
  if ( v9 )
    CloseServiceHandle(v9);
  return LastError;
}
