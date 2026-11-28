/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x180044B94
 * Callers:
 *     RunDll32Main @ 0x180046300 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180041A24 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180041FAC (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_4556ab1b0ff2e8c317134aafdf3d868d_::operator() @ 0x1800421A4 (_lambda_4556ab1b0ff2e8c317134aafdf3d868d_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180042898 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180042F1C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180043B90 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x1800458B0 (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008369C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088A0C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void StandaloneMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  _QWORD v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v9; // [rsp+48h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+58h] [rbp-B0h]
  __int16 v11; // [rsp+68h] [rbp-A0h]
  _QWORD v12[3]; // [rsp+70h] [rbp-98h]
  char v13; // [rsp+88h] [rbp-80h]
  __int64 v14; // [rsp+8Ch] [rbp-7Ch]
  __int16 v15; // [rsp+98h] [rbp-70h]
  __m128i v16; // [rsp+A8h] [rbp-60h]
  __int16 v17; // [rsp+B8h] [rbp-50h]
  __m128i v18; // [rsp+C8h] [rbp-40h]
  __int16 v19; // [rsp+D8h] [rbp-30h]
  __m128i v20; // [rsp+E8h] [rbp-20h]
  __int64 v21; // [rsp+F8h] [rbp-10h]
  __int64 v22; // [rsp+100h] [rbp-8h]
  _QWORD *pData; // [rsp+108h] [rbp+0h] BYREF
  char v24; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v8[1] = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite(v0, &unk_1802D87CF, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  LODWORD(v8[0]) = 0;
  pData = v8;
  v24 = 1;
  if ( !MarkDiagTrackActive() )
  {
    LODWORD(v8[0]) = 183;
    goto LABEL_14;
  }
  if ( (int)CreateDiagTrackShutdownEvent(1) < 0 )
    goto LABEL_14;
  qword_1803864C8 = (__int64)g_stopEvent;
  v21 = 0LL;
  v22 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v9 = 0;
  *(__m128i *)&v12[1] = si128;
  v11 = 0;
  v13 = 0;
  v14 = 0LL;
  v16 = si128;
  v15 = 0;
  v18 = si128;
  v17 = 0;
  v20 = si128;
  v19 = 0;
  LODWORD(v8[0]) = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, &v9);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)&v9);
  v3 = LODWORD(v8[0]);
  if ( SLODWORD(v8[0]) < 0 )
  {
    v4 = 768LL;
LABEL_13:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)v3);
    goto LABEL_14;
  }
  WaitForDiagTrackShutdownEvent();
  if ( !std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(v6, v5) )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x309,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)0x46B);
    __debugbreak();
  }
  v7 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  LODWORD(v8[0]) = v7;
  if ( v7 < 0 )
  {
    v3 = (unsigned int)v7;
    v4 = 783LL;
    goto LABEL_13;
  }
LABEL_14:
  v24 = 0;
  lambda_4556ab1b0ff2e8c317134aafdf3d868d_::operator()((__int64 *)&pData);
}
