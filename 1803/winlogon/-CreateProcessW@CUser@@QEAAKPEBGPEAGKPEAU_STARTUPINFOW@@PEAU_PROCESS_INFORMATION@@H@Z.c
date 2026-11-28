/*
 * XREFs of ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140041258
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E8CC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400106B4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140022FE0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400288D0 (-WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028B80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14002CEF4 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002D8A4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140013438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140041774 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_SSS @ 0x140048D28 (WPP_SF_SSS.c)
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x14004F4BC (-GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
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
  const WCHAR *v8; // r14
  int v10; // r12d
  int InputDesktopName; // eax
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // rdx
  int v15; // ecx
  HDESK v16; // r8
  int v17; // ecx
  __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  WCHAR *v20; // rax
  unsigned int UserEnvironment; // eax
  DWORD LastError; // eax
  LPWSTR lpDesktop; // r8
  void *v25; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-50h]
  wchar_t *String1; // [rsp+70h] [rbp-48h] BYREF
  PWSTR Environment; // [rsp+78h] [rbp-40h] BYREF

  v8 = a2;
  v25 = 0LL;
  Environment = 0LL;
  v10 = 0;
  v26 = 0;
  String1 = 0LL;
  if ( !lpStartupInfo->lpDesktop )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 9) + 144LL) != 2 )
    {
      lpStartupInfo->lpDesktop = (LPWSTR)L"Winsta0\\Default";
      goto LABEL_28;
    }
    InputDesktopName = GetInputDesktopNameEx(0LL, &String1);
    LODWORD(v25) = InputDesktopName;
    if ( InputDesktopName )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_52;
      }
      v13 = 47;
      goto LABEL_9;
    }
    if ( !_wcsicmp(String1, L"Disconnected") || !_wcsicmp(String1, (const wchar_t *)L"Winlogon") )
    {
      UHHeapFree(&String1);
      v14 = *((_QWORD *)this + 9);
      v15 = *(_DWORD *)(v14 + 144);
      v16 = 0LL;
      if ( v15 )
      {
        v17 = v15 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
            v16 = *(HDESK *)(v14 + 120);
        }
        else
        {
          v16 = *(HDESK *)(v14 + 112);
        }
      }
      else
      {
        v16 = *(HDESK *)(v14 + 128);
      }
      InputDesktopName = GetInputDesktopNameEx(v16, &String1);
      LODWORD(v25) = InputDesktopName;
      if ( InputDesktopName )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_52;
        }
        v13 = 48;
LABEL_9:
        WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, InputDesktopName);
        goto LABEL_52;
      }
    }
    v10 = 1;
    v26 = 1;
    v18 = -1LL;
    do
      ++v18;
    while ( String1[v18] );
    v19 = v18 + 9;
    v20 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2 * v19);
    lpStartupInfo->lpDesktop = v20;
    if ( !v20 )
    {
      LODWORD(v25) = 14;
      goto LABEL_52;
    }
    LODWORD(v25) = StringCchPrintfW((unsigned __int16 *)v20, v19, L"Winsta0\\%s", String1);
  }
LABEL_28:
  InputDesktopName = CUser::ImpersonateUser(this, 0);
  LODWORD(v25) = InputDesktopName;
  if ( !InputDesktopName )
  {
    UserEnvironment = CUser::CreateUserEnvironment(this, a7, (void **)&Environment);
    v25 = (void *)(UserEnvironment | 0x100000000LL);
    if ( UserEnvironment )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x32u,
          (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
          UserEnvironment);
        v12 = WPP_GLOBAL_Control;
      }
      if ( !*((_DWORD *)this + 38) )
        goto LABEL_52;
      LODWORD(v25) = 0;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
    }
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x20) != 0 && *((_BYTE *)v12 + 25) >= 4u )
      WPP_SF_SSS(
        *((_QWORD *)v12 + 2),
        51,
        (unsigned int)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        (_DWORD)v8,
        (__int64)a3,
        *((_QWORD *)this + 27));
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
      LastError = GetLastError();
      LODWORD(v25) = LastError;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x34u,
          (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
          LastError);
      }
    }
    v8 = a2;
    goto LABEL_52;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 49;
    goto LABEL_9;
  }
LABEL_52:
  if ( HIDWORD(v25) == 1 )
    CUser::StopImpersonating(v12);
  if ( Environment )
    RtlDestroyEnvironment(Environment);
  if ( v10 )
  {
    UHHeapFree(&String1);
    lpDesktop = lpStartupInfo->lpDesktop;
    if ( lpDesktop )
    {
      HeapFree(*((HANDLE *)this + 1), 0, lpDesktop);
      lpStartupInfo->lpDesktop = 0LL;
    }
  }
  if ( (_DWORD)v25 )
  {
    if ( !a3 )
      a3 = (WCHAR *)&pPassword;
    if ( !v8 )
      v8 = &pPassword;
    CGlobalStore::ReportApplicationEvent(*((CGlobalStore **)this + 8), 2u, 2147487654LL, 4u, &v25, 2u, v8, a3);
  }
  return (unsigned int)v25;
}
