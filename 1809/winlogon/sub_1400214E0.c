/*
 * XREFs of sub_1400214E0 @ 0x1400214E0
 * Callers:
 *     sub_14001B42C @ 0x14001B42C (sub_14001B42C.c)
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 */

__int64 __fastcall sub_1400214E0(LPCWSTR lpServiceName, DWORD a2, int a3)
{
  char v4; // si
  SC_HANDLE v6; // rbx
  DWORD v7; // r12d
  DWORD v8; // r14d
  SC_HANDLE v9; // rdi
  SC_HANDLE v10; // rax
  char dwCurrentState; // cl
  DWORD LastError; // esi
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  DWORD v15; // eax
  __int64 v16; // r9
  DWORD v17; // eax
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+50h] [rbp-A8h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+A0h] [rbp-58h] BYREF

  v4 = a2;
  v6 = 0LL;
  memset(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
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
        v13 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v14 = 21LL;
          goto LABEL_75;
        }
        goto LABEL_84;
      }
      if ( !QueryServiceStatus(v10, &ServiceStatus) )
      {
        LastError = GetLastError();
        v13 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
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
            v13 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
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
          v13 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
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
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 25, (unsigned int)&unk_14008B798, (_DWORD)lpServiceName, v4);
        }
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)sub_14007A160;
        v15 = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
        LastError = v15;
        if ( v15 )
        {
          v13 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v14 = 26LL;
            v16 = v15;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008B798);
        }
        v17 = SleepEx(a2, 1);
        LastError = v17;
        if ( !v17 )
        {
          LastError = 1460;
          v13 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v14 = 28LL;
            v16 = a2;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        if ( v17 != 192 )
        {
          v13 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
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
          v13 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v14 = 30LL;
            goto LABEL_75;
          }
          goto LABEL_84;
        }
        if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
        {
          LastError = 1460;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140064DB0(
              *((_QWORD *)off_1400A5178 + 2),
              31,
              (unsigned int)&unk_14008B798,
              (_DWORD)lpServiceName,
              pNotifyBuffer.ServiceStatus.dwCurrentState);
          }
          goto LABEL_84;
        }
      }
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 32LL, &unk_14008B798);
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
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 20LL, &unk_14008B798, a2);
    }
    Sleep(0x64u);
    v7 += 100;
  }
  v13 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v14 = 19LL;
LABEL_75:
    v16 = LastError;
LABEL_76:
    sub_140055C28(v13[2], v14, &unk_14008B798, v16);
  }
LABEL_84:
  if ( v6 )
    CloseServiceHandle(v6);
  if ( v9 )
    CloseServiceHandle(v9);
  return LastError;
}
