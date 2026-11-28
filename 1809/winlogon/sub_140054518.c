/*
 * XREFs of sub_140054518 @ 0x140054518
 * Callers:
 *     sub_1400539AC @ 0x1400539AC (sub_1400539AC.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_1400690C4 @ 0x1400690C4 (sub_1400690C4.c)
 */

__int64 __fastcall sub_140054518(_QWORD *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r14d
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  DWORD LastError; // eax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  void *v9; // rax
  void *v10; // r14
  BYTE Data[4]; // [rsp+50h] [rbp-158h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-154h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-150h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-148h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-130h] BYREF
  DWORD Type[4]; // [rsp+80h] [rbp-128h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-118h] BYREF
  WCHAR CommandLine[64]; // [rsp+100h] [rbp-A8h] BYREF

  v2 = 0;
  *(_DWORD *)Data = 1;
  memset(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v3 = *(_DWORD *)(*a1 + 120LL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 123LL, &unk_14008AE30, v3);
  }
  switch ( v3 )
  {
    case 0xFFFFFFF7:
      if ( (int)sub_1400221D0(
                  (wchar_t *)CommandLine,
                  64LL,
                  L"%s %s %s",
                  L"atbroker.exe",
                  L"/start narrator",
                  L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 128LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFF8:
      if ( (int)sub_1400221D0((wchar_t *)CommandLine, 64LL, L"%s %s", L"atbroker.exe", L"/start magnifierpane") < 0 )
      {
        v4 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 127LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFA:
      if ( (int)sub_1400221D0((wchar_t *)CommandLine, 64LL, L"%s %s", L"atbroker.exe", L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 126LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFE:
      if ( (int)sub_1400221D0((wchar_t *)CommandLine, 64LL, L"osk.exe -s") < 0 )
      {
        v4 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 125LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFF:
      if ( (int)sub_1400221D0((wchar_t *)CommandLine, 64LL, L"utilman.exe /debug") < 0 )
      {
        v4 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 124LL;
        goto LABEL_27;
      }
      break;
    default:
      if ( v3 >= 0xC8 )
      {
        KeyHandle = 0LL;
        if ( RtlOpenCurrentUser(0x2000000u, &KeyHandle) >= 0 )
        {
          cbData = 4;
          if ( !RegOpenKeyExW((HKEY)KeyHandle, L"Control Panel\\Accessibility", 0, 0x20019u, &hKey) )
          {
            RegQueryValueExW(hKey, L"Warning Sounds", 0LL, Type, Data, &cbData);
            RegCloseKey(hKey);
          }
          NtClose(KeyHandle);
        }
        if ( *(_DWORD *)Data )
          ++v3;
      }
      if ( (int)sub_1400221D0((wchar_t *)CommandLine, 64LL, L"sethc.exe %ld", v3) < 0 )
      {
        v4 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 129LL;
LABEL_27:
        sub_140055C04(v4[2], v5, &unk_14008AE30);
LABEL_28:
        v2 = 87;
        goto LABEL_77;
      }
      break;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 1;
  StartupInfo.wShowWindow = 1;
  StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( CreateProcessW(0LL, CommandLine, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    v9 = (void *)sub_1400690C4(a1[2]);
    v10 = v9;
    if ( v9 )
    {
      if ( AssignProcessToJobObject(v9, ProcessInformation.hProcess) )
      {
        if ( ResumeThread(ProcessInformation.hThread) == -1 )
        {
          LastError = GetLastError();
          v2 = LastError;
          v7 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v8 = 133LL;
            goto LABEL_54;
          }
        }
        else if ( dword_1400AB334 )
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 134LL, &unk_14008AE30, CommandLine);
          }
          v2 = 0;
        }
        else
        {
          TerminateJobObject(v10, 0x42Bu);
        }
      }
      else
      {
        LastError = GetLastError();
        v2 = LastError;
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 132LL;
          goto LABEL_54;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 131LL;
        goto LABEL_54;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v8 = 130LL;
LABEL_54:
      sub_140055C28(v7[2], v8, &unk_14008AE30, LastError);
    }
  }
LABEL_77:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return v2;
}
