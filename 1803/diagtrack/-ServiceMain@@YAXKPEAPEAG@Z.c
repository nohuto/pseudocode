/*
 * XREFs of ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180005030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x180036448 (-RegisterStopCallback@@YAJXZ.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800367B4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@PEBUInProcInitConfig@123@@Z @ 0x18007600C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 */

void __fastcall ServiceMain(__int64 a1, unsigned __int16 **a2, const GUID *a3, const GUID *a4)
{
  const char *v4; // r9
  HANDLE Event; // rbx
  HANDLE v6; // rdi
  const char *v7; // r9
  HANDLE CurrentProcess; // rax
  const char *v9; // r9
  HANDLE v10; // rax
  const char *v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // ebx
  const GUID *v15; // r8
  const GUID *v16; // r9
  DWORD LastError; // esi
  const char *v18; // r9
  signed int v19; // eax
  signed int v20; // edi
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  HANDLE v24; // rax
  const char *v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  signed int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  const GUID *v32; // r8
  const GUID *v33; // r9
  UINT32 cData; // [rsp+20h] [rbp-60h]
  int Buffer; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v36; // [rsp+34h] [rbp-4Ch] BYREF
  int v37; // [rsp+38h] [rbp-48h] BYREF
  int v38; // [rsp+3Ch] [rbp-44h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-40h] BYREF
  int *v40; // [rsp+60h] [rbp-20h]
  __int64 v41; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229EA7, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  g_SvcStatusHandle = RegisterServiceCtrlHandlerExW(L"diagtrack", SvcCtrlHandler, 0LL);
  if ( g_SvcStatusHandle )
  {
    g_SvcStatus.dwCheckPoint = dword_1802D3D48++;
    g_SvcStatus.dwServiceType = 32;
    *(_QWORD *)&g_SvcStatus.dwWin32ExitCode = 0LL;
    *(_QWORD *)&g_SvcStatus.dwCurrentState = 2LL;
    g_SvcStatus.dwWaitHint = 3000;
    if ( !SetServiceStatus(g_SvcStatusHandle, &g_SvcStatus) )
      wil::details::in1diag3::Return_GetLastError(
        retaddr,
        (void *)0x11A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v4);
    Event = CreateEventExW(0LL, L"Global\\DiagTrackActiveEvent", 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      v6 = g_diagTrackActiveEvent;
      if ( g_diagTrackActiveEvent )
      {
        LastError = GetLastError();
        if ( !CloseHandle(v6) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x879,
            (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
            v18);
          __debugbreak();
        }
        SetLastError(LastError);
      }
      g_diagTrackActiveEvent = Event;
      if ( !g_stopEvent )
      {
        g_stopEvent = CreateEventW(0LL, 0, 0, 0LL);
        if ( !g_stopEvent )
        {
          v19 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x12D,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
                  v7);
          v20 = v19;
          if ( v19 < 0 )
          {
            v21 = ReportSvcStatus(1u, v19, 0);
            v14 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x257,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
                (const char *)(unsigned int)v21,
                cData);
              goto LABEL_19;
            }
LABEL_30:
            v14 = v20;
            goto LABEL_19;
          }
        }
      }
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSignaturePolicy, &Buffer, 4uLL) )
      {
        if ( (Buffer & 1) != 0 )
          goto LABEL_13;
        Buffer |= 1u;
        if ( SetProcessMitigationPolicy(ProcessSignaturePolicy, &Buffer, 4uLL) )
          goto LABEL_13;
        v22 = 2178LL;
      }
      else
      {
        v22 = 2174LL;
      }
      v23 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v22,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v9);
      v14 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v23,
          cData);
        goto LABEL_19;
      }
LABEL_13:
      v36 = 0;
      v10 = GetCurrentProcess();
      if ( GetProcessMitigationPolicy(v10, ProcessDynamicCodePolicy, &v36, 4uLL) )
      {
        if ( (v36 & 1) != 0 && (v36 & 2) == 0 && (v36 & 4) == 0 )
          goto LABEL_38;
        v36 = v36 & 0xFFFFFFF8 | 1;
        if ( SetProcessMitigationPolicy(ProcessDynamicCodePolicy, &v36, 4uLL) )
          goto LABEL_38;
        v12 = 2197LL;
      }
      else
      {
        v12 = 2190LL;
      }
      v13 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v12,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v11);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v13,
          cData);
        goto LABEL_19;
      }
LABEL_38:
      v37 = 0;
      v24 = GetCurrentProcess();
      if ( GetProcessMitigationPolicy(v24, ProcessControlFlowGuardPolicy, &v37, 4uLL) )
      {
        if ( (v37 & 1) != 0 && (v37 & 2) != 0 && (v37 & 4) != 0
          || (v37 |= 7u, SetProcessMitigationPolicy(ProcessControlFlowGuardPolicy, &v37, 4uLL)) )
        {
LABEL_47:
          *(_QWORD *)&xmmword_1802D6930 = g_stopEvent;
          v28 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL);
          v20 = v28;
          if ( v28 < 0 )
          {
            v29 = ReportSvcStatus(1u, v28, 0);
            v14 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x26B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
                (const char *)(unsigned int)v29,
                cData);
              goto LABEL_19;
            }
            goto LABEL_30;
          }
          v30 = RegisterStopCallback();
          v14 = v30;
          if ( v30 >= 0 )
          {
            v31 = ReportSvcStatus(4u, 0, 0);
            v14 = v31;
            if ( v31 >= 0 )
              v14 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x274,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
                (const char *)(unsigned int)v31,
                cData);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x271,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)v30,
              cData);
          }
LABEL_19:
          v38 = v14;
          if ( (unsigned int)hProvider > 4
            && (qword_1802D0100 & 0x10) != 0
            && (qword_1802D0108 & 0x10) == qword_1802D0108 )
          {
            v41 = 4LL;
            v40 = &v38;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229E39, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          return;
        }
        v26 = 2216LL;
      }
      else
      {
        v26 = 2209LL;
      }
      v27 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v26,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v25);
      v14 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x262,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v27,
          cData);
        goto LABEL_19;
      }
      goto LABEL_47;
    }
    if ( GetLastError() == 183
      && (unsigned int)hProvider > 2
      && (qword_1802D0100 & 0x10) != 0
      && (qword_1802D0108 & 0x10) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229B49, v32, v33, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    ReportSvcStatus(1u, 0xB7u, 0);
  }
}
