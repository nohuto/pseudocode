/*
 * XREFs of ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140059EA0
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400588F0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     NotifyAllocate @ 0x14005A90C (NotifyAllocate.c)
 *     WPP_SF_Sll @ 0x14005BFFC (WPP_SF_Sll.c)
 */

__int64 __fastcall IsServiceExpectedToStart(SC_HANDLE *a1, struct _NOTIFICATION_COMPONENT *a2, int *a3, int *a4)
{
  unsigned int v7; // edi
  SC_HANDLE v8; // rax
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  _QUERY_SERVICE_CONFIGW *v11; // rax
  _QUERY_SERVICE_CONFIGW *v12; // rsi
  DWORD pcbBytesNeeded; // [rsp+30h] [rbp-68h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+38h] [rbp-60h] BYREF

  v7 = -1;
  *a4 = 1;
  v8 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( !v8 )
  {
    v8 = OpenServiceW(a1[4], *((LPCWSTR *)a2 + 72), 5u);
    *((_QWORD *)a2 + 73) = v8;
    if ( !v8 )
    {
      if ( GetLastError() == 1060 )
      {
        v7 = 0;
        *a4 = 0;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Du,
            (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
            *((const wchar_t **)a2 + 72));
        }
        return v7;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return v7;
      }
      v10 = 46;
LABEL_55:
      WPP_SF_SD(
        *((_QWORD *)v9 + 2),
        v10,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        *((const wchar_t **)a2 + 72));
      return v7;
    }
  }
  QueryServiceConfigW(v8, 0LL, 0, &pcbBytesNeeded);
  if ( GetLastError() != 122 )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      return v7;
    }
    GetLastError();
    v10 = 47;
LABEL_17:
    v9 = WPP_GLOBAL_Control;
    goto LABEL_55;
  }
  v11 = (_QUERY_SERVICE_CONFIGW *)NotifyAllocate(pcbBytesNeeded);
  v12 = v11;
  if ( !v11 )
    return v7;
  if ( !QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), v11, pcbBytesNeeded, &pcbBytesNeeded) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v7;
    }
    GetLastError();
    v10 = 48;
    goto LABEL_17;
  }
  if ( v12->dwStartType == 2 )
  {
    *((_DWORD *)a2 + 148) = GetTickCount();
    if ( !QueryServiceStatus(*((SC_HANDLE *)a2 + 73), &ServiceStatus) )
    {
      GetLastError();
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return v7;
      }
      v10 = 53;
      goto LABEL_55;
    }
    if ( ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode == 1084 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_Sll(*((_QWORD *)WPP_GLOBAL_Control + 2), 50, 1084, *((_QWORD *)a2 + 72), 1, 60);
      }
      v7 = 0;
      *a4 = 0;
    }
    else if ( ServiceStatus.dwCurrentState == 3
           || ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode != 1077 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_Sll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          51,
          (_DWORD)WPP_GLOBAL_Control,
          *((_QWORD *)a2 + 72),
          ServiceStatus.dwCurrentState,
          ServiceStatus.dwWin32ExitCode);
      }
      v7 = 0;
      *a3 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_Sll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          52,
          (_DWORD)WPP_GLOBAL_Control,
          *((_QWORD *)a2 + 72),
          ServiceStatus.dwCurrentState,
          ServiceStatus.dwWin32ExitCode);
      }
      return 1;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        *((const wchar_t **)a2 + 72));
    }
    return 0;
  }
  return v7;
}
