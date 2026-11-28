/*
 * XREFs of sub_140076EB0 @ 0x140076EB0
 * Callers:
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 *     sub_1400775B8 @ 0x1400775B8 (sub_1400775B8.c)
 *     sub_140077760 @ 0x140077760 (sub_140077760.c)
 */

__int64 __fastcall sub_140076EB0(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v7; // edi
  SC_HANDLE v8; // rax
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  _QUERY_SERVICE_CONFIGW *v11; // rax
  _QUERY_SERVICE_CONFIGW *v12; // rsi
  DWORD pcbBytesNeeded; // [rsp+30h] [rbp-68h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+38h] [rbp-60h] BYREF

  v7 = -1;
  *a4 = 1;
  v8 = *(SC_HANDLE *)(a2 + 584);
  if ( !v8 )
  {
    v8 = OpenServiceW(*(SC_HANDLE *)(a1 + 32), *(LPCWSTR *)(a2 + 576), 5u);
    *(_QWORD *)(a2 + 584) = v8;
    if ( !v8 )
    {
      if ( GetLastError() == 1060 )
      {
        v7 = 0;
        *a4 = 0;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 3u )
        {
          sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 0x2Du, (__int64)&unk_14008B728, *(const char **)(a2 + 576));
        }
        return v7;
      }
      v9 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 3u )
      {
        return v7;
      }
      v10 = 46;
LABEL_55:
      sub_140064DB0(v9[2], v10, (__int64)&unk_14008B728, *(const char **)(a2 + 576));
      return v7;
    }
  }
  QueryServiceConfigW(v8, 0LL, 0, &pcbBytesNeeded);
  if ( GetLastError() != 122 )
  {
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 3u )
    {
      return v7;
    }
    GetLastError();
    v10 = 47;
LABEL_17:
    v9 = off_1400A5178;
    goto LABEL_55;
  }
  v11 = (_QUERY_SERVICE_CONFIGW *)sub_1400775B8(pcbBytesNeeded);
  v12 = v11;
  if ( !v11 )
    return v7;
  if ( !QueryServiceConfigW(*(SC_HANDLE *)(a2 + 584), v11, pcbBytesNeeded, &pcbBytesNeeded) )
  {
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      return v7;
    }
    GetLastError();
    v10 = 48;
    goto LABEL_17;
  }
  if ( v12->dwStartType == 2 )
  {
    *(_DWORD *)(a2 + 592) = GetTickCount();
    if ( !QueryServiceStatus(*(SC_HANDLE *)(a2 + 584), &ServiceStatus) )
    {
      GetLastError();
      v9 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 3u )
      {
        return v7;
      }
      v10 = 53;
      goto LABEL_55;
    }
    if ( ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode == 1084 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        sub_140077760(*((_QWORD *)off_1400A5178 + 2), 50, 1084, *(_QWORD *)(a2 + 576), 1, 60);
      }
      v7 = 0;
      *a4 = 0;
    }
    else if ( ServiceStatus.dwCurrentState == 3
           || ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode != 1077 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        sub_140077760(
          *((_QWORD *)off_1400A5178 + 2),
          51,
          (_DWORD)off_1400A5178,
          *(_QWORD *)(a2 + 576),
          ServiceStatus.dwCurrentState,
          ServiceStatus.dwWin32ExitCode);
      }
      v7 = 0;
      *a3 = 0;
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        sub_140077760(
          *((_QWORD *)off_1400A5178 + 2),
          52,
          (_DWORD)off_1400A5178,
          *(_QWORD *)(a2 + 576),
          ServiceStatus.dwCurrentState,
          ServiceStatus.dwWin32ExitCode);
      }
      return 1;
    }
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 0x31u, (__int64)&unk_14008B728, *(const char **)(a2 + 576));
    }
    return 0;
  }
  return v7;
}
