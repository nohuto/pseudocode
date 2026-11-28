/*
 * XREFs of ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180041FAC (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x180043D18 (-RegisterStopCallback@@YAJXZ.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180044218 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008369C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ServiceMain(__int64 a1, wchar_t **a2)
{
  SERVICE_STATUS_HANDLE v2; // rax
  const char *v3; // r9
  HANDLE Event; // rbx
  HANDLE v5; // rdi
  const char *v6; // r9
  HANDLE CurrentProcess; // rax
  const char *v8; // r9
  HANDLE v9; // rax
  const char *v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ebx
  const GUID *v14; // r8
  const GUID *v15; // r9
  DWORD LastError; // esi
  const char *v17; // r9
  signed int v18; // eax
  signed int v19; // edi
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  HANDLE v23; // rax
  const char *v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  const GUID *v30; // r8
  const GUID *v31; // r9
  const GUID *v32; // r8
  const GUID *v33; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  int Buffer; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v36; // [rsp+3Ch] [rbp-CCh] BYREF
  int v37; // [rsp+40h] [rbp-C8h] BYREF
  int v38; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v39; // [rsp+48h] [rbp-C0h]
  __int16 v40; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v41[3]; // [rsp+60h] [rbp-A8h]
  __int16 v42; // [rsp+78h] [rbp-90h]
  __int128 v43; // [rsp+88h] [rbp-80h]
  char v44; // [rsp+98h] [rbp-70h]
  __int64 v45; // [rsp+9Ch] [rbp-6Ch]
  __int16 v46; // [rsp+A8h] [rbp-60h]
  __int128 v47; // [rsp+B8h] [rbp-50h]
  __int16 v48; // [rsp+C8h] [rbp-40h]
  __int128 v49; // [rsp+D8h] [rbp-30h]
  __int16 v50; // [rsp+E8h] [rbp-20h]
  __int128 v51; // [rsp+F8h] [rbp-10h]
  __int64 v52; // [rsp+108h] [rbp+0h]
  __int64 v53; // [rsp+110h] [rbp+8h]
  _BYTE pData[32]; // [rsp+118h] [rbp+10h] BYREF
  int *v55; // [rsp+138h] [rbp+30h]
  __int64 v56; // [rsp+140h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v39 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8868, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v2 = RegisterServiceCtrlHandlerExW(L"diagtrack", SvcCtrlHandler, 0LL);
  g_SvcStatusHandle = v2;
  if ( v2 )
  {
    g_SvcStatus.dwServiceType = 32;
    *(_QWORD *)&g_SvcStatus.dwWin32ExitCode = 0LL;
    *(_QWORD *)&g_SvcStatus.dwCurrentState = 2LL;
    g_SvcStatus.dwWaitHint = 3000;
    g_SvcStatus.dwCheckPoint = dword_1803826E0++;
    if ( !SetServiceStatus(v2, &g_SvcStatus) )
      wil::details::in1diag3::Return_GetLastError(
        retaddr,
        (void *)0x119,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v3);
    Event = CreateEventExW(0LL, L"Global\\DiagTrackActiveEvent", 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      v5 = g_diagTrackActiveEvent;
      if ( g_diagTrackActiveEvent )
      {
        LastError = GetLastError();
        if ( !CloseHandle(v5) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x8F0,
            (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v17);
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
          v18 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x12C,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
                  v6);
          v19 = v18;
          if ( v18 < 0 )
          {
            v20 = ReportSvcStatus(1u, v18, 0);
            v13 = v20;
            if ( v20 >= 0 )
              v13 = v19;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x27B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
                (const char *)(unsigned int)v20,
                cData);
LABEL_18:
            v38 = v13;
            if ( hProvider > 4u )
            {
              if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
              {
                v55 = &v38;
                v56 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802D87FA,
                  v30,
                  v31,
                  3u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
            return;
          }
        }
      }
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSignaturePolicy, &Buffer, 4uLL) )
      {
        if ( (Buffer & 1) != 0 )
          goto LABEL_12;
        Buffer |= 1u;
        if ( SetProcessMitigationPolicy(ProcessSignaturePolicy, &Buffer, 4uLL) )
          goto LABEL_12;
        v21 = 2419LL;
      }
      else
      {
        v21 = 2415LL;
      }
      v22 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v21,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v8);
      v13 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x280,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v22,
          cData);
        goto LABEL_18;
      }
LABEL_12:
      v36 = 0;
      v9 = GetCurrentProcess();
      if ( GetProcessMitigationPolicy(v9, ProcessDynamicCodePolicy, &v36, 4uLL) )
      {
        if ( (v36 & 1) != 0 && (v36 & 2) == 0 && (v36 & 4) == 0 )
          goto LABEL_36;
        v36 = v36 & 0xFFFFFFF8 | 1;
        if ( SetProcessMitigationPolicy(ProcessDynamicCodePolicy, &v36, 4uLL) )
          goto LABEL_36;
        v11 = 2438LL;
      }
      else
      {
        v11 = 2431LL;
      }
      v12 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v11,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v10);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x283,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v12,
          cData);
        goto LABEL_18;
      }
LABEL_36:
      v37 = 0;
      v23 = GetCurrentProcess();
      if ( GetProcessMitigationPolicy(v23, ProcessControlFlowGuardPolicy, &v37, 4uLL) )
      {
        if ( (v37 & 1) != 0 && (v37 & 2) != 0 && (v37 & 4) != 0 )
          goto LABEL_45;
        v37 |= 7u;
        if ( SetProcessMitigationPolicy(ProcessControlFlowGuardPolicy, &v37, 4uLL) )
          goto LABEL_45;
        v25 = 2457LL;
      }
      else
      {
        v25 = 2450LL;
      }
      v26 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v25,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v24);
      v13 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x286,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v26,
          cData);
        goto LABEL_18;
      }
LABEL_45:
      std::set_new_handler((void (*)(void))FailFast);
      qword_1803864C8 = (__int64)g_stopEvent;
      v52 = 0LL;
      v53 = 0LL;
      *(__m128i *)&v41[1] = _mm_load_si128((const __m128i *)&_xmm);
      v40 = 0;
      v43 = *(_OWORD *)&v41[1];
      v42 = 0;
      v44 = 0;
      v45 = 0LL;
      v47 = *(_OWORD *)&v41[1];
      v46 = 0;
      v49 = *(_OWORD *)&v41[1];
      v48 = 0;
      v51 = *(_OWORD *)&v41[1];
      v50 = 0;
      v27 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, &v40);
      if ( v27 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x28F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v27,
          cData);
      Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)&v40);
      v28 = RegisterStopCallback();
      v13 = v28;
      if ( v28 >= 0 )
      {
        v29 = ReportSvcStatus(4u, 0, 0);
        v13 = v29;
        if ( v29 >= 0 )
          v13 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x296,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
            (const char *)(unsigned int)v29,
            cData);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x293,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v28,
          cData);
      }
      goto LABEL_18;
    }
    if ( GetLastError() == 183 && hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8B2A, v32, v33, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    ReportSvcStatus(1u, 0xB7u, 0);
  }
}
