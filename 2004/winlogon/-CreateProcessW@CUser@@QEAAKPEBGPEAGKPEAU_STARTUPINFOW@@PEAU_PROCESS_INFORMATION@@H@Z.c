/*
 * XREFs of ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002A054
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032B40 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x1400366BC (-WlRemindersClear@@YAKW4WlReminderType@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x140037EC0 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005FB68 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140061694 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140072CA0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140075180 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140077EA0 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400262A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140028650 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140063B88 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_SSS @ 0x140081FA0 (WPP_SF_SSS.c)
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x140084644 (-GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z.c)
 */

__int64 __fastcall CUser::CreateProcessW(
        CUser *this,
        const WCHAR *a2,
        WCHAR *a3,
        int a4,
        struct _STARTUPINFOW *lpStartupInfo,
        struct _PROCESS_INFORMATION *lpProcessInformation,
        int a7)
{
  const WCHAR *v9; // rdi
  DWORD v11; // edi
  CSession *v12; // rcx
  unsigned int v13; // eax
  CSession *v14; // rcx
  unsigned int InputDesktopName; // eax
  CSession *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // ecx
  HDESK v20; // r8
  int v21; // ecx
  __int64 v22; // rbx
  __int64 v23; // rbx
  WCHAR *v24; // rax
  DWORD LastError; // eax
  DWORD v26; // eax
  DWORD v28; // eax
  LPWSTR lpDesktop; // r8
  void *v30; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-50h]
  DWORD v32; // [rsp+6Ch] [rbp-4Ch]
  wchar_t *String1; // [rsp+70h] [rbp-48h] BYREF
  PWSTR Environment; // [rsp+78h] [rbp-40h] BYREF

  v9 = a2;
  v30 = 0LL;
  Environment = 0LL;
  v31 = 0;
  String1 = 0LL;
  if ( lpStartupInfo->lpDesktop )
    goto LABEL_2;
  if ( *(_DWORD *)(*((_QWORD *)this + 9) + 144LL) != 2 )
  {
    lpStartupInfo->lpDesktop = (LPWSTR)L"Winsta0\\Default";
    goto LABEL_2;
  }
  InputDesktopName = GetInputDesktopNameEx(0LL, &String1);
  LODWORD(v30) = InputDesktopName;
  if ( InputDesktopName )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = 50LL;
LABEL_19:
      WPP_SF_D(*((_QWORD *)v16 + 2), v17, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, InputDesktopName);
    }
  }
  else
  {
    if ( _wcsicmp(String1, L"Disconnected") && _wcsicmp(String1, L"Winlogon") )
      goto LABEL_35;
    UHHeapFree((LPVOID *)&String1);
    v18 = *((_QWORD *)this + 9);
    v19 = *(_DWORD *)(v18 + 144);
    v20 = 0LL;
    if ( v19 )
    {
      v21 = v19 - 1;
      if ( v21 )
      {
        if ( v21 == 1 )
          v20 = *(HDESK *)(v18 + 120);
      }
      else
      {
        v20 = *(HDESK *)(v18 + 112);
      }
    }
    else
    {
      v20 = *(HDESK *)(v18 + 128);
    }
    InputDesktopName = GetInputDesktopNameEx(v20, &String1);
    LODWORD(v30) = InputDesktopName;
    if ( !InputDesktopName )
    {
LABEL_35:
      v31 = 1;
      v22 = -1LL;
      do
        ++v22;
      while ( String1[v22] );
      v23 = v22 + 9;
      v24 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2 * v23);
      lpStartupInfo->lpDesktop = v24;
      if ( !v24 )
      {
        LODWORD(v30) = 14;
        goto LABEL_60;
      }
      LODWORD(v30) = StringCchPrintfW((unsigned __int16 *)v24, v23, L"Winsta0\\%s", String1);
LABEL_2:
      v11 = 0;
      v32 = 0;
      if ( !ImpersonateLoggedOnUser(*((HANDLE *)this + 17)) )
      {
        LastError = GetLastError();
        v11 = LastError;
        v32 = LastError;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_4:
          LODWORD(v30) = v11;
          if ( v11 )
          {
            if ( v12 != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)v12 + 28) & 0x20) != 0
              && *((_BYTE *)v12 + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)v12 + 2), 52LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v11);
            }
            goto LABEL_11;
          }
          v13 = CUser::CreateUserEnvironment(this, a7, &Environment);
          v30 = (void *)(v13 | 0x100000000LL);
          if ( v13 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v13);
              v14 = WPP_GLOBAL_Control;
            }
            if ( !*((_DWORD *)this + 38) )
              goto LABEL_11;
            LODWORD(v30) = 0;
          }
          else
          {
            v14 = WPP_GLOBAL_Control;
          }
          if ( v14 != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)v14 + 28) & 0x20) != 0
            && *((_BYTE *)v14 + 25) >= 4u )
          {
            WPP_SF_SSS(
              *((_QWORD *)v14 + 2),
              54,
              (unsigned int)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids,
              (_DWORD)a2,
              (__int64)a3,
              *((_QWORD *)this + 27));
          }
          if ( CreateProcessAsUserW(
                 *((HANDLE *)this + 17),
                 a2,
                 a3,
                 0LL,
                 0LL,
                 0,
                 a4 | 0x404,
                 Environment,
                 *((LPCWSTR *)this + 27),
                 lpStartupInfo,
                 lpProcessInformation) )
          {
            ResumeThread(lpProcessInformation->hThread);
          }
          else
          {
            v26 = GetLastError();
            LODWORD(v30) = v26;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v26);
            }
          }
LABEL_11:
          v9 = a2;
          goto LABEL_60;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, LastError);
      }
      v12 = WPP_GLOBAL_Control;
      goto LABEL_4;
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = 51LL;
      goto LABEL_19;
    }
  }
LABEL_60:
  if ( HIDWORD(v30) == 1 && !RevertToSelf() )
  {
    v28 = GetLastError();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v28);
    }
  }
  if ( Environment )
    RtlDestroyEnvironment(Environment);
  if ( v31 )
  {
    UHHeapFree((LPVOID *)&String1);
    lpDesktop = lpStartupInfo->lpDesktop;
    if ( lpDesktop )
    {
      HeapFree(*((HANDLE *)this + 1), 0, lpDesktop);
      lpStartupInfo->lpDesktop = 0LL;
    }
  }
  if ( (_DWORD)v30 )
  {
    if ( !a3 )
      a3 = (WCHAR *)&pPassword;
    if ( !v9 )
      v9 = &pPassword;
    CGlobalStore::ReportApplicationEvent(*((CGlobalStore **)this + 8), 2u, 0x80000FA6, 4u, &v30, 2u, v9, a3);
  }
  return (unsigned int)v30;
}
