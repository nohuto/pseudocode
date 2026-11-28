/*
 * XREFs of sub_140053DD4 @ 0x140053DD4
 * Callers:
 *     sub_14006F5B0 @ 0x14006F5B0 (sub_14006F5B0.c)
 *     sub_14006F650 @ 0x14006F650 (sub_14006F650.c)
 *     sub_14006F6F0 @ 0x14006F6F0 (sub_14006F6F0.c)
 * Callees:
 *     sub_1400118A0 @ 0x1400118A0 (sub_1400118A0.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140053138 @ 0x140053138 (sub_140053138.c)
 *     sub_1400533E8 @ 0x1400533E8 (sub_1400533E8.c)
 *     sub_140053610 @ 0x140053610 (sub_140053610.c)
 *     sub_1400536B0 @ 0x1400536B0 (sub_1400536B0.c)
 *     sub_1400537BC @ 0x1400537BC (sub_1400537BC.c)
 *     sub_140053ACC @ 0x140053ACC (sub_140053ACC.c)
 *     sub_140053CC8 @ 0x140053CC8 (sub_140053CC8.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005A00C @ 0x14005A00C (sub_14005A00C.c)
 */

__int64 __fastcall sub_140053DD4(__int64 *a1, unsigned int a2)
{
  __int64 v4; // r8
  unsigned int v5; // edi
  unsigned int LastError; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  HANDLE v11; // rax
  void *v12; // rbx
  DWORD v13; // edi
  BYTE Data[4]; // [rsp+64h] [rbp-F4h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-F0h] BYREF
  DWORD cbData; // [rsp+70h] [rbp-E8h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-E0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-D8h] BYREF
  DWORD Type; // [rsp+98h] [rbp-C0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+A0h] [rbp-B8h] BYREF
  WCHAR CommandLine[20]; // [rsp+110h] [rbp-48h] BYREF

  *(_DWORD *)Data = 1;
  memset(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v5 = *(_DWORD *)(*a1 + 120);
  switch ( v5 )
  {
    case 0xFFFFFFF7:
      LastError = sub_140053138((__int64)a1, a2);
      if ( LastError )
      {
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 115LL;
          goto LABEL_97;
        }
      }
      return LastError;
    case 0xFFFFFFF8:
      LastError = sub_140053ACC((__int64)a1, a2);
      if ( LastError )
      {
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 114LL;
          goto LABEL_97;
        }
      }
      return LastError;
    case 0xFFFFFFF9:
      LastError = sub_140053610((__int64)a1, a2, v4);
      if ( LastError )
      {
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 113LL;
          goto LABEL_97;
        }
      }
      return LastError;
    case 0xFFFFFFFA:
      LastError = sub_1400537BC((__int64)a1, a2);
      if ( LastError )
      {
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 112LL;
          goto LABEL_97;
        }
      }
      return LastError;
  }
  if ( v5 <= 0xFFFFFFFA )
  {
    if ( v5 >= 0xC8 )
    {
      if ( a2 )
      {
        KeyHandle = 0LL;
        if ( RtlOpenCurrentUser(0x2000000u, &KeyHandle) >= 0 )
        {
          cbData = 4;
          if ( !RegOpenKeyExW((HKEY)KeyHandle, L"Control Panel\\Accessibility", 0, 0x20019u, &hKey) )
          {
            RegQueryValueExW(hKey, L"Warning Sounds", 0LL, &Type, Data, &cbData);
            RegCloseKey(hKey);
          }
          NtClose(KeyHandle);
        }
      }
      else
      {
        sub_1400118A0(a1[3], L"Control Panel\\Accessibility", L"Warning Sounds", 1, Data);
      }
      if ( *(_DWORD *)Data )
        ++v5;
    }
    if ( (int)sub_1400221D0((wchar_t *)CommandLine, 20LL, L"sethc.exe %ld", v5) < 0 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 116LL, &unk_14008AE30);
      }
      LastError = 87;
      goto LABEL_73;
    }
    StartupInfo.cb = 104;
    StartupInfo.dwFlags = 1;
    StartupInfo.wShowWindow = 1;
    if ( a2 )
    {
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
      if ( !CreateProcessAsUserW(
              *(HANDLE *)(*a1 + 72),
              L"sethc.exe",
              CommandLine,
              0LL,
              0LL,
              0,
              0x404u,
              0LL,
              0LL,
              &StartupInfo,
              &ProcessInformation) )
      {
        LastError = GetLastError();
        v9 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_73;
        }
        v10 = 117LL;
        goto LABEL_44;
      }
    }
    else
    {
      StartupInfo.lpDesktop = 0LL;
      LastError = sub_140024344(a1[3], L"sethc.exe", CommandLine, 4, &StartupInfo, &ProcessInformation, 0);
      if ( LastError )
      {
        v9 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_73;
        }
        v10 = 118LL;
LABEL_44:
        sub_140055C28(v9[2], v10, &unk_14008AE30, LastError);
LABEL_73:
        if ( ProcessInformation.hProcess )
          CloseHandle(ProcessInformation.hProcess);
        if ( ProcessInformation.hThread )
          CloseHandle(ProcessInformation.hThread);
        return LastError;
      }
    }
    hKey = 0LL;
    LastError = sub_14005A00C(&ProcessInformation, 300000LL, &hKey);
    if ( LastError )
    {
      v9 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_73;
      }
      v10 = 119LL;
      goto LABEL_44;
    }
    if ( a2 && v5 < 0xC8 )
    {
      v11 = OpenProcess(0x100000u, 0, ProcessInformation.dwProcessId);
      v12 = v11;
      if ( !v11 )
      {
        LastError = GetLastError();
        v9 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_73;
        }
        v10 = 120LL;
        goto LABEL_44;
      }
      v13 = WaitForSingleObject(v11, 0x4E20u);
      CloseHandle(v12);
      if ( v13 == -1 )
      {
        LastError = GetLastError();
        v9 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_73;
        }
        v10 = 121LL;
        goto LABEL_44;
      }
      if ( v13 == 258
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 122LL, &unk_14008AE30);
      }
    }
    LastError = 0;
    goto LABEL_73;
  }
  if ( v5 <= 0xFFFFFFFD )
  {
    LastError = sub_1400533E8((__int64)a1, a2, v4);
    if ( LastError )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 111LL;
        goto LABEL_97;
      }
    }
  }
  else if ( v5 == -2 )
  {
    LastError = sub_1400536B0((__int64)a1, a2);
    if ( LastError )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 110LL;
        goto LABEL_97;
      }
    }
  }
  else
  {
    LastError = sub_140053CC8((__int64)a1, a2);
    if ( LastError )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 109LL;
LABEL_97:
        sub_140055C28(v7[2], v8, &unk_14008AE30, LastError);
      }
    }
  }
  return LastError;
}
