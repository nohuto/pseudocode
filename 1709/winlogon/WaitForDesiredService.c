/*
 * XREFs of WaitForDesiredService @ 0x140014FA0
 * Callers:
 *     StartWMsgServer @ 0x140009FE8 (StartWMsgServer.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140016A50 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x14005BD14 (WPP_SF_SD.c)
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
  DWORD v13; // eax
  DWORD v14; // eax
  CSession *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+50h] [rbp-A8h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+A0h] [rbp-58h] BYREF

  v4 = a2;
  v6 = 0LL;
  pNotifyBuffer.dwVersion = 0;
  memset(&pNotifyBuffer.pfnNotifyCallback, 0, 72);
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
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 21LL;
          goto LABEL_76;
        }
        goto LABEL_85;
      }
      if ( !QueryServiceStatus(v10, &ServiceStatus) )
      {
        LastError = GetLastError();
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 22LL;
          goto LABEL_76;
        }
        goto LABEL_85;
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
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = 23LL;
              goto LABEL_76;
            }
            goto LABEL_85;
          }
          v4 = a2;
        }
        if ( !QueryServiceStatus(v6, &ServiceStatus) )
        {
          LastError = GetLastError();
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 24LL;
            goto LABEL_76;
          }
          goto LABEL_85;
        }
      }
      dwCurrentState = ServiceStatus.dwCurrentState;
LABEL_9:
      if ( (dwCurrentState & 4) == 0 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            25,
            (unsigned int)&WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids,
            (_DWORD)lpServiceName,
            v4);
        }
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)NotifyCallback;
        v13 = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
        LastError = v13;
        if ( v13 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 26LL;
            v17 = v13;
            goto LABEL_77;
          }
          goto LABEL_85;
        }
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids);
        }
        v14 = SleepEx(a2, 1);
        LastError = v14;
        if ( !v14 )
        {
          LastError = 1460;
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 28LL;
            v17 = a2;
            goto LABEL_77;
          }
          goto LABEL_85;
        }
        if ( v14 != 192 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 29LL;
            v17 = v14;
            goto LABEL_77;
          }
          goto LABEL_85;
        }
        LastError = pNotifyBuffer.dwNotificationStatus;
        if ( pNotifyBuffer.dwNotificationStatus )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 30LL;
            goto LABEL_76;
          }
          goto LABEL_85;
        }
        if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
        {
          LastError = 1460;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              31,
              (unsigned int)&WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids,
              (_DWORD)lpServiceName,
              pNotifyBuffer.ServiceStatus.dwCurrentState);
          }
          goto LABEL_85;
        }
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids);
      }
      LastError = 0;
      goto LABEL_85;
    }
    LastError = GetLastError();
    if ( LastError != 1460 )
      break;
    v4 = a2;
    if ( v7 > a2 )
    {
      LastError = 1460;
      goto LABEL_85;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids, a2);
    }
    Sleep(0x64u);
    v7 += 100;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = 19LL;
LABEL_76:
    v17 = LastError;
LABEL_77:
    WPP_SF_D(*((_QWORD *)v15 + 2), v16, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids, v17);
  }
LABEL_85:
  if ( v6 )
    CloseServiceHandle(v6);
  if ( v9 )
    CloseServiceHandle(v9);
  return LastError;
}
