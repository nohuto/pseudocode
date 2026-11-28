/*
 * XREFs of ?StandaloneAgentMain@@YAXXZ @ 0x180044174
 * Callers:
 *     RunDll32Main @ 0x180045CE0 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800405B8 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040D4C (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_c99f93a24b8ec645481bc3d9890171f0_::operator() @ 0x180041244 (_lambda_c99f93a24b8ec645481bc3d9890171f0_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x1800419C4 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004294C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x180044F3C (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008E200 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void StandaloneAgentMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  _QWORD v6[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v7; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v8[3]; // [rsp+50h] [rbp-B8h]
  __int16 v9; // [rsp+68h] [rbp-A0h]
  _QWORD v10[3]; // [rsp+70h] [rbp-98h]
  char v11; // [rsp+88h] [rbp-80h]
  __int64 v12; // [rsp+8Ch] [rbp-7Ch]
  __int16 v13; // [rsp+98h] [rbp-70h]
  __int128 v14; // [rsp+A8h] [rbp-60h]
  __int16 v15; // [rsp+B8h] [rbp-50h]
  __int128 v16; // [rsp+C8h] [rbp-40h]
  __int16 v17; // [rsp+D8h] [rbp-30h]
  __int128 v18; // [rsp+E8h] [rbp-20h]
  __int64 v19; // [rsp+F8h] [rbp-10h]
  __int64 v20; // [rsp+100h] [rbp-8h]
  _QWORD *pData; // [rsp+108h] [rbp+0h] BYREF
  char v22; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v6[1] = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite(v0, &unk_1802AA48D, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  LODWORD(v6[0]) = 0;
  pData = v6;
  v22 = 1;
  if ( (int)CreateDiagTrackShutdownEvent(1) >= 0 )
  {
    qword_1803450A8 = (__int64)g_stopEvent;
    v19 = 0LL;
    v20 = 0LL;
    *(__m128i *)&v8[1] = _mm_load_si128((const __m128i *)&_xmm);
    v7 = 0;
    *(_OWORD *)&v10[1] = *(_OWORD *)&v8[1];
    v9 = 0;
    v11 = 0;
    v12 = 0LL;
    v14 = *(_OWORD *)&v8[1];
    v13 = 0;
    v16 = *(_OWORD *)&v8[1];
    v15 = 0;
    v18 = *(_OWORD *)&v8[1];
    v17 = 0;
    LODWORD(v6[0]) = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 2LL, &v7);
    Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)&v7);
    v3 = LODWORD(v6[0]);
    if ( SLODWORD(v6[0]) < 0 )
    {
      v4 = 784LL;
LABEL_11:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        v4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)v3);
      goto LABEL_12;
    }
    WaitForDiagTrackShutdownEvent();
    if ( !std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>((__int64)&g_serviceControlHandlerMutex) )
    {
      wil::details::in1diag3::FailFast_Win32(
        retaddr,
        (void *)0x319,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)0x46B);
      __debugbreak();
    }
    v5 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    LODWORD(v6[0]) = v5;
    if ( v5 < 0 )
    {
      v3 = (unsigned int)v5;
      v4 = 799LL;
      goto LABEL_11;
    }
  }
LABEL_12:
  v22 = 0;
  lambda_c99f93a24b8ec645481bc3d9890171f0_::operator()();
}
