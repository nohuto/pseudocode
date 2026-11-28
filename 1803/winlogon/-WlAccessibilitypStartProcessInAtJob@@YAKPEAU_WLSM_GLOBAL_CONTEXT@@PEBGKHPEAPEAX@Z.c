/*
 * XREFs of ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400106B4
 * Callers:
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000C8EC (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000CCD0 (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000CEC8 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000D120 (-WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000D2AC (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000DEEC (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E128 (-WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E1C4 (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E2CC (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E5D0 (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E7C4 (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_sS @ 0x140010B68 (WPP_SF_sS.c)
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x1400302EC (-GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140041258 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 */

__int64 __fastcall WlAccessibilitypStartProcessInAtJob(CSession **a1, size_t *a2, __int64 a3, int a4)
{
  int v7; // edx
  unsigned int v8; // edi
  CMachine *v9; // rcx
  void *AccessibilityJobObject; // rbx
  DWORD LastError; // eax
  __int64 v12; // rdx
  DWORD v13; // eax
  int v14; // edx
  int v15; // r8d
  const char *v16; // r9
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-2C8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-2A8h] BYREF
  WCHAR CommandLine[264]; // [rsp+F0h] [rbp-238h] BYREF

  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  memset_0(CommandLine, 0, 0x208uLL);
  if ( !(unsigned int)StringCchCopyW((unsigned __int16 *)CommandLine, 0x104uLL, a2) )
  {
    AccessibilityJobObject = CSession::GetAccessibilityJobObject(a1[2], v7);
    if ( !AccessibilityJobObject )
    {
      LastError = GetLastError();
      v8 = LastError;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_41;
      }
      v12 = 34LL;
      goto LABEL_12;
    }
    StartupInfo.cb = 104;
    StartupInfo.dwFlags = 129;
    StartupInfo.wShowWindow = 1;
    if ( a4 )
    {
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
      if ( !CreateProcessAsUserW(
              *((HANDLE *)*a1 + 9),
              0LL,
              CommandLine,
              0LL,
              0LL,
              0,
              4u,
              0LL,
              0LL,
              &StartupInfo,
              &ProcessInformation) )
      {
        LastError = GetLastError();
        v8 = LastError;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_41;
        }
        v12 = 35LL;
        goto LABEL_12;
      }
    }
    else
    {
      StartupInfo.lpDesktop = 0LL;
      LastError = CUser::CreateProcessW(
                    a1[3],
                    0LL,
                    (unsigned __int16 *)CommandLine,
                    4u,
                    &StartupInfo,
                    &ProcessInformation,
                    0);
      v8 = LastError;
      if ( LastError )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_41;
        }
        v12 = 36LL;
        goto LABEL_12;
      }
    }
    if ( !AssignProcessToJobObject(AccessibilityJobObject, ProcessInformation.hProcess) )
    {
      v13 = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v13);
      }
    }
    if ( ResumeThread(ProcessInformation.hThread) != -1 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v16 = "System";
        if ( !a4 )
          v16 = "User  ";
        WPP_SF_sS(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v15, (_DWORD)v16, (__int64)a2);
        v9 = WPP_GLOBAL_Control;
      }
      v8 = 0;
      goto LABEL_41;
    }
    LastError = GetLastError();
    v8 = LastError;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v12 = 38LL;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v9 + 2), v12, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, LastError);
    goto LABEL_6;
  }
  v8 = 87;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids);
LABEL_6:
    v9 = WPP_GLOBAL_Control;
  }
LABEL_41:
  if ( ProcessInformation.hProcess )
  {
    CloseHandle(ProcessInformation.hProcess);
    v9 = WPP_GLOBAL_Control;
  }
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    v9 = WPP_GLOBAL_Control;
  }
  if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x40000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v9 + 2), 40LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v8);
  return v8;
}
