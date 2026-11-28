/*
 * XREFs of ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000F00C
 * Callers:
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14000E4B8 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x1400302EC (-GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall WlAccessibilityStartShortcutToolDuringSetup(CSession **a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r14d
  CMachine *v4; // rcx
  __int64 v5; // rdx
  int v6; // edx
  DWORD LastError; // eax
  CMachine *v8; // rcx
  __int64 v9; // rdx
  void *AccessibilityJobObject; // rax
  void *v11; // r14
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
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v3 = *((_DWORD *)*a1 + 28);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 123LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v3);
  }
  switch ( v3 )
  {
    case 0xFFFFFFF7:
      if ( StringCchPrintfW(
             (unsigned __int16 *)CommandLine,
             0x40uLL,
             L"%s %s %s",
             L"atbroker.exe",
             L"/start narrator",
             L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 128LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFF8:
      if ( StringCchPrintfW(
             (unsigned __int16 *)CommandLine,
             0x40uLL,
             L"%s %s",
             L"atbroker.exe",
             L"/start magnifierpane") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 127LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFA:
      if ( StringCchPrintfW(
             (unsigned __int16 *)CommandLine,
             0x40uLL,
             L"%s %s",
             L"atbroker.exe",
             L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 126LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFE:
      if ( StringCchPrintfW((unsigned __int16 *)CommandLine, 0x40uLL, L"osk.exe -s") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 125LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFF:
      if ( StringCchPrintfW((unsigned __int16 *)CommandLine, 0x40uLL, L"utilman.exe /debug") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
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
      if ( StringCchPrintfW((unsigned __int16 *)CommandLine, 0x40uLL, L"sethc.exe %ld", v3) < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 129LL;
LABEL_27:
        WPP_SF_(*((_QWORD *)v4 + 2), v5, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids);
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
    AccessibilityJobObject = CSession::GetAccessibilityJobObject(a1[2], v6);
    v11 = AccessibilityJobObject;
    if ( AccessibilityJobObject )
    {
      if ( AssignProcessToJobObject(AccessibilityJobObject, ProcessInformation.hProcess) )
      {
        if ( ResumeThread(ProcessInformation.hThread) == -1 )
        {
          LastError = GetLastError();
          v2 = LastError;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 133LL;
            goto LABEL_54;
          }
        }
        else if ( dword_140091C40 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              134LL,
              &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids,
              CommandLine);
          }
          v2 = 0;
        }
        else
        {
          TerminateJobObject(v11, 0x42Bu);
        }
      }
      else
      {
        LastError = GetLastError();
        v2 = LastError;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 132LL;
          goto LABEL_54;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 131LL;
        goto LABEL_54;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 130LL;
LABEL_54:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, LastError);
    }
  }
LABEL_77:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return v2;
}
