/*
 * XREFs of ?ExecuteSetup@@YAKPEAX@Z @ 0x140073E70
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400796B0 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001C140 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _alloca_probe @ 0x140039A90 (_alloca_probe.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x140074238 (-GetTiToken@@YAHPEAPEAX@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x14007450C (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 *     WPP_SF_DS @ 0x140074AB8 (WPP_SF_DS.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x140089024 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400892D4 (-SetSetupExitCode@@YAXPEAK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14008BE2C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall ExecuteSetup(void *a1)
{
  struct _REG_CHANGE *v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // edx
  const char *v5; // rdi
  SHORT AsyncKeyState; // bx
  SHORT v7; // ax
  const wchar_t *v8; // r9
  int v9; // ebx
  DWORD v10; // eax
  int v11; // ebx
  DWORD v12; // eax
  DWORD v13; // r9d
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  DWORD LastError; // eax
  HANDLE hObject; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h] BYREF
  HANDLE hHandle[4]; // [rsp+80h] [rbp-80h] BYREF
  int v23; // [rsp+A0h] [rbp-60h] BYREF
  const char *v24; // [rsp+A8h] [rbp-58h]
  const wchar_t *v25; // [rsp+B0h] [rbp-50h]
  const char *v26; // [rsp+B8h] [rbp-48h]
  int v27; // [rsp+DCh] [rbp-24h]
  __int16 v28; // [rsp+E0h] [rbp-20h]
  BYTE Data[2048]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v30[1024]; // [rsp+910h] [rbp+810h] BYREF

  memset_0(Data, 0, sizeof(Data));
  v2 = (struct _REG_CHANGE *)&WinlogonSetupChanges;
  hObject = (HANDLE)-1LL;
  v21 = -1LL;
  v3 = 6LL;
  do
  {
    UpdateRegistryItem(v2);
    v2 = (struct _REG_CHANGE *)((char *)v2 + 24);
    --v3;
  }
  while ( v3 );
  PrepareSetupExecution(Data, v4, &ExitCode);
  if ( dword_1400B86B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( dword_1400B86A0 == 1 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x2001Bu,
            &hKey) )
      RegDeleteValueW(hKey, L"AutoAdminLogon");
  }
  v5 = (const char *)Data;
  AsyncKeyState = GetAsyncKeyState(160);
  v7 = GetAsyncKeyState(161);
  if ( WinlogonDebugSetup )
    v7 = 0x8000;
  if ( ((AsyncKeyState | v7) & 0x8000u) != 0 )
  {
    v8 = L"-d";
    if ( v7 >= 0 )
      v8 = (const wchar_t *)&pPassword;
    StringCchPrintfW(v30, 1024LL, L"ntsd %s %s", v8, Data);
    v5 = (const char *)v30;
  }
  memset_0(&v23, 0, 0x68uLL);
  v23 = 104;
  v28 = 5;
  v24 = v5;
  v25 = L"winsta0\\Default";
  v26 = v5;
  v27 = 1;
  if ( !(unsigned int)GetTiToken(&hObject) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_32aee54e82d8337287a49ed63ff6e771_Traceguids, v5);
    }
    GetLastError();
  }
  v9 = CreateProcessInternalW(hObject, 0LL, v5, 0LL, 0LL, 0, 1024, a1, 0LL, &v23, hHandle, &v21);
  CloseHandle(hObject);
  if ( v9 )
  {
    CloseHandle(hHandle[1]);
    v11 = g_fWinPEMode != 0 ? 864000000 : -1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_32aee54e82d8337287a49ed63ff6e771_Traceguids);
    }
    v12 = WaitForSingleObject(hHandle[0], v11);
    if ( v12 == 258 )
    {
      LODWORD(hObject) = 1460;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_32aee54e82d8337287a49ed63ff6e771_Traceguids,
          v11);
      }
      goto LABEL_44;
    }
    if ( v12 == -1 )
    {
      LastError = GetLastError();
      LODWORD(hObject) = LastError;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_44;
      }
      v15 = 14;
      v13 = LastError;
    }
    else
    {
      GetExitCodeProcess(hHandle[0], &ExitCode);
      v13 = ExitCode;
      LODWORD(hObject) = ExitCode;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_44;
      }
      v15 = 15;
    }
    WPP_SF_d(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_32aee54e82d8337287a49ed63ff6e771_Traceguids, v13);
LABEL_44:
    CloseHandle(hHandle[0]);
    goto LABEL_45;
  }
  v10 = GetLastError();
  LODWORD(hObject) = v10;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_32aee54e82d8337287a49ed63ff6e771_Traceguids,
      v10,
      (__int64)v5);
  }
LABEL_45:
  SetSetupExitCode((unsigned int *)&hObject);
  return (unsigned int)hObject;
}
