/*
 * XREFs of ?SvcInit@@YAJXZ @ 0x180175D30
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x1801753E0 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173FB0 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x18017438C (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18017457C (-EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?EnableRuntimeControlFlowGuard@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18017461C (-EnableRuntimeControlFlowGuard@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?EnableSignatureMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801746B8 (-EnableSignatureMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x180175138 (-RegisterStopCallback@@YAJXZ.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1801752C0 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18018D5D0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SvcInit(void)
{
  signed int DiagTrackShutdownEvent; // eax
  int v1; // ebx
  int v2; // eax
  unsigned int v3; // edi
  __int64 v5; // rdx
  int v6; // eax
  _WORD v7[8]; // [rsp+28h] [rbp-79h] BYREF
  __m128i si128; // [rsp+38h] [rbp-69h]
  __int16 v9; // [rsp+48h] [rbp-59h]
  __m128i v10; // [rsp+58h] [rbp-49h]
  char v11; // [rsp+68h] [rbp-39h]
  __int64 v12; // [rsp+6Ch] [rbp-35h]
  __int16 v13; // [rsp+78h] [rbp-29h]
  __m128i v14; // [rsp+88h] [rbp-19h]
  __int16 v15; // [rsp+98h] [rbp-9h]
  __m128i v16; // [rsp+A8h] [rbp+7h]
  __int16 v17; // [rsp+B8h] [rbp+17h]
  __m128i v18; // [rsp+C8h] [rbp+27h]
  __int128 v19; // [rsp+D8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(0);
  v1 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent < 0 )
  {
    v2 = ReportSvcStatus(1u, DiagTrackShutdownEvent, 0);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    return (unsigned int)v1;
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableSignatureMitigation();
  if ( v1 < 0 )
  {
    v5 = 640LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableDynamicCodeMitigation();
  if ( v1 < 0 )
  {
    v5 = 643LL;
    goto LABEL_6;
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableRuntimeControlFlowGuard();
  if ( v1 < 0 )
  {
    v5 = 646LL;
    goto LABEL_6;
  }
  std::set_new_handler((void (*)(void))FailFast);
  qword_180380960 = (__int64)g_stopEvent;
  v19 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v7[0] = 0;
  v10 = si128;
  v9 = 0;
  v11 = 0;
  v12 = 0LL;
  v14 = si128;
  v13 = 0;
  v16 = si128;
  v15 = 0;
  v18 = si128;
  v17 = 0;
  v6 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, v7);
  if ( v6 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x28F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)v7);
  v1 = RegisterStopCallback();
  if ( v1 < 0 )
  {
    v5 = 659LL;
    goto LABEL_6;
  }
  v1 = ReportSvcStatus(4u, 0, 0);
  if ( v1 < 0 )
  {
    v5 = 662LL;
    goto LABEL_6;
  }
  return 0LL;
}
