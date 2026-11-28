/*
 * XREFs of ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E8CC
 * Callers:
 *     ?WLGeneric_AccessNotifyAsSystem_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004A280 (-WLGeneric_AccessNotifyAsSystem_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AccessNotifyAsUser_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004A320 (-WLGeneric_AccessNotifyAsUser_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004A3B0 (-WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000CCD0 (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000D120 (-WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E128 (-WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E1C4 (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E2CC (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E5D0 (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E7C4 (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140016998 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140041258 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400453F8 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall WlAccessibilityStartShortcutTool(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // edi
  unsigned int LastError; // ebx
  CMachine *v7; // rcx
  __int64 v8; // rdx
  CMachine *v9; // rcx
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
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 112LL);
  switch ( v5 )
  {
    case 0xFFFFFFF7:
      LastError = WlAccessibilityOnCtrlWinEnter(a1, a2);
      if ( LastError )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 115LL;
          goto LABEL_97;
        }
      }
      return LastError;
    case 0xFFFFFFF8:
      LastError = WlAccessibilityOnWinPlus(a1, a2);
      if ( LastError )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 114LL;
          goto LABEL_97;
        }
      }
      return LastError;
    case 0xFFFFFFF9:
      LastError = WlAccessibilityOnSlideToShutDown(a1, a2, v4);
      if ( LastError )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 113LL;
          goto LABEL_97;
        }
      }
      return LastError;
    case 0xFFFFFFFA:
      LastError = WlAccessibilityOnTabletLaunchAT(a1, a2);
      if ( LastError )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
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
        CUser::RegQueryDWORD(
          *((CUser **)a1 + 3),
          L"Control Panel\\Accessibility",
          L"Warning Sounds",
          1u,
          (unsigned int *)Data);
      }
      if ( *(_DWORD *)Data )
        ++v5;
    }
    if ( StringCchPrintfW((unsigned __int16 *)CommandLine, 0x14uLL, L"sethc.exe %ld", v5) < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 116LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids);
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
              *(HANDLE *)(*(_QWORD *)a1 + 72LL),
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
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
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
      LastError = CUser::CreateProcessW(
                    *((CUser **)a1 + 3),
                    L"sethc.exe",
                    (unsigned __int16 *)CommandLine,
                    4u,
                    &StartupInfo,
                    &ProcessInformation,
                    0);
      if ( LastError )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_73;
        }
        v10 = 118LL;
LABEL_44:
        WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, LastError);
LABEL_73:
        if ( ProcessInformation.hProcess )
          CloseHandle(ProcessInformation.hProcess);
        if ( ProcessInformation.hThread )
          CloseHandle(ProcessInformation.hThread);
        return LastError;
      }
    }
    hKey = 0LL;
    LastError = StartProcessInJob(&ProcessInformation, 0x493E0u, (struct _WINLOGON_JOB **)&hKey);
    if ( LastError )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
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
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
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
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_73;
        }
        v10 = 121LL;
        goto LABEL_44;
      }
      if ( v13 == 258
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 122LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids);
      }
    }
    LastError = 0;
    goto LABEL_73;
  }
  if ( v5 <= 0xFFFFFFFD )
  {
    LastError = WlAccessibilityOnDisplaySwitch(a1, a2, v4);
    if ( LastError )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 111LL;
        goto LABEL_97;
      }
    }
  }
  else if ( v5 == -2 )
  {
    LastError = WlAccessibilityOnStartOSK(a1, a2);
    if ( LastError )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 110LL;
        goto LABEL_97;
      }
    }
  }
  else
  {
    LastError = WlAccessibilityOnWinU(a1, a2);
    if ( LastError )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 109LL;
LABEL_97:
        WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, LastError);
      }
    }
  }
  return LastError;
}
