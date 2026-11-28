/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140010578
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140010214 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000E6E8 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x140010C50 (-Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z.c)
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x140010E44 (-IsFirstInteractiveSession@@YAKPEAH@Z.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400111B0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140032D7C (-WLAlloc@@YAPEAX_K@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400347BC (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14006A774 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSession::Initialize(CSession *this, struct CGlobalStore *a2)
{
  const wchar_t **v3; // r14
  char v4; // r13
  char v5; // r12
  unsigned int v6; // eax
  DWORD LastError; // edi
  unsigned int InteractiveSession; // eax
  LPWSTR CommandLineW; // rbx
  WCHAR *v10; // r15
  __int64 v11; // rbx
  unsigned __int16 **v12; // rax
  CGlobalStore *v13; // r15
  HANDLE EventW; // rax
  HANDLE v15; // rax
  HANDLE v16; // rax
  CMachine *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rax
  unsigned __int64 v21; // rbx
  unsigned __int16 *v22; // rax
  unsigned int v23; // eax
  int v24; // eax
  int v25; // eax
  DWORD v26; // eax
  int v28; // [rsp+30h] [rbp-268h] BYREF
  int v29; // [rsp+34h] [rbp-264h]
  CGlobalStore *v30; // [rsp+38h] [rbp-260h]
  int v31; // [rsp+40h] [rbp-258h] BYREF
  const wchar_t **v32; // [rsp+48h] [rbp-250h]
  WCHAR Filename[264]; // [rsp+50h] [rbp-248h] BYREF

  v30 = a2;
  v3 = 0LL;
  v32 = 0LL;
  v28 = 0;
  v4 = 0;
  v5 = 0;
  v6 = CDataStoreObject::Initialize(this);
  LastError = v6;
  v29 = v6;
  if ( v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", v6, 0LL);
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_89;
    }
    v18 = 13LL;
LABEL_28:
    v19 = LastError;
LABEL_30:
    WPP_SF_d(*((_QWORD *)v17 + 2), v18, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v19);
    goto LABEL_89;
  }
  InteractiveSession = IsFirstInteractiveSession((int *)this + 43);
  LastError = InteractiveSession;
  v29 = InteractiveSession;
  if ( InteractiveSession )
  {
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", InteractiveSession, 0LL);
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_89;
    }
    v18 = 14LL;
    goto LABEL_28;
  }
  CommandLineW = GetCommandLineW();
  v31 = 0;
  GetModuleFileNameW(0LL, Filename, 0x104u);
  v10 = Filename;
  if ( *CommandLineW )
    v10 = CommandLineW;
  Parse_Cmdline((const unsigned __int16 *)v10, 0LL, 0LL, &v28, &v31);
  v11 = v28;
  if ( (unsigned int)(v28 - 1) > 0x63 || (unsigned int)(v31 - 2) > 0x27FE )
  {
    SetLastError(0x216u);
    v32 = 0LL;
    goto LABEL_37;
  }
  v12 = (unsigned __int16 **)LocalAlloc(LastError + 64, v31 + 8LL * v28);
  v3 = (const wchar_t **)v12;
  if ( !v12 )
  {
    SetLastError(8u);
    v32 = 0LL;
    LODWORD(v11) = v28;
LABEL_37:
    v3 = 0LL;
    goto LABEL_11;
  }
  if ( !(unsigned int)Parse_Cmdline((const unsigned __int16 *)v10, v12, (unsigned __int16 *)&v12[v11], &v28, &v31) )
  {
    LocalFree(v3);
    v3 = 0LL;
  }
  v32 = v3;
  LODWORD(v11) = v28;
LABEL_11:
  if ( !v3 )
  {
    LastError = GetLastError();
    v29 = LastError;
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", LastError, 0LL);
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_89;
    }
    v18 = 15LL;
    goto LABEL_28;
  }
  if ( (_DWORD)v11 != 1 )
  {
    if ( (_DWORD)v11 == 2 )
    {
      if ( !_wcsicmp(v3[1], L"-SpecialSession") )
      {
        *((_DWORD *)this + 37) = 0;
        *((_QWORD *)this + 19) = 0LL;
        *((_DWORD *)this + 58) = 1;
        v5 = 1;
        goto LABEL_23;
      }
      if ( _wcsicmp(v3[1], L"-CachedTerminalSession") )
      {
        v4 = 1;
        goto LABEL_70;
      }
      *((_DWORD *)this + 37) = 0;
      *((_QWORD *)this + 19) = 0LL;
      *((_DWORD *)this + 59) = 1;
LABEL_60:
      v5 = 1;
LABEL_70:
      v13 = v30;
      goto LABEL_14;
    }
    if ( (_DWORD)v11 == 3 )
    {
      if ( !_wcsicmp(v3[1], L"-type") )
      {
        if ( _wcsicmp(v3[2], L"EHome") )
        {
          if ( _wcsicmp(v3[2], L"RAIL") )
          {
            v25 = _wcsicmp(v3[2], L"Debug");
            v13 = v30;
            if ( v25 )
            {
              v4 = 1;
              goto LABEL_14;
            }
            goto LABEL_71;
          }
          *((_DWORD *)this + 37) = 2;
          *((_QWORD *)this + 19) = L"Rail";
        }
        else
        {
          *((_DWORD *)this + 37) = 1;
          *((_QWORD *)this + 19) = L"EHome";
        }
LABEL_23:
        v13 = v30;
        goto LABEL_14;
      }
    }
    else if ( (_DWORD)v11 == 5 && !_wcsicmp(v3[1], L"-UserSwitch") )
    {
      *((_DWORD *)this + 37) = 0;
      *((_QWORD *)this + 19) = 0LL;
      *((_DWORD *)this + 60) = 1;
      v20 = -1LL;
      do
        ++v20;
      while ( v3[2][v20] );
      v21 = 2 * v20 + 2;
      v22 = (unsigned __int16 *)WLAlloc(v21);
      *((_QWORD *)this + 32) = v22;
      if ( v22 )
        StringCbCopyW(v22, v21, v3[2]);
      v23 = _wtoi(v3[3]);
      *((_DWORD *)this + 66) = v23;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v23);
      }
      v24 = _wtoi(v3[4]);
      *((_DWORD *)this + 61) = v24;
      if ( v24
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
      }
      goto LABEL_60;
    }
    v4 = 1;
    goto LABEL_23;
  }
  *((_DWORD *)this + 37) = 0;
  *((_QWORD *)this + 19) = 0LL;
  v13 = v30;
  if ( !(unsigned int)CGlobalStore::RegQueryWinlogonDWORD(v30, L"SimulateDebugSession", 0) )
    goto LABEL_14;
LABEL_71:
  *((_DWORD *)this + 37) = 3;
  *((_QWORD *)this + 19) = L"Debug";
LABEL_14:
  if ( v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", (unsigned int)v28, 0LL);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      GetCommandLineW();
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
    }
    LastError = 1639;
    v29 = 1639;
    goto LABEL_89;
  }
  if ( v5 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 36) = EventW;
    if ( !EventW )
    {
      v26 = GetLastError();
      LastError = v26;
      v29 = v26;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_89;
      }
      v18 = 19LL;
LABEL_29:
      v19 = v26;
      goto LABEL_30;
    }
  }
  v15 = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 39) = v15;
  if ( !v15 )
  {
    v26 = GetLastError();
    LastError = v26;
    v29 = v26;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_89;
    }
    v18 = 20LL;
    goto LABEL_29;
  }
  v16 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 41) = v16;
  if ( v16 )
  {
    *((_DWORD *)this + 80) = PowerDeterminePlatformRoleEx(2LL);
    *((_QWORD *)this + 10) = v13;
    *((_QWORD *)v13 + 39) = this;
    goto LABEL_89;
  }
  v26 = GetLastError();
  LastError = v26;
  v29 = v26;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v18 = 21LL;
    goto LABEL_29;
  }
LABEL_89:
  if ( v3 )
    LocalFree(v3);
  return LastError;
}
