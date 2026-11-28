/*
 * XREFs of ?ManagedHostMain@@YAXXZ @ 0x180039560
 * Callers:
 *     RunDll32Main @ 0x18003BF30 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180037C30 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_4ca06f7fbe4a882a0a1001c5bb2abe97_::operator() @ 0x180037F08 (_lambda_4ca06f7fbe4a882a0a1001c5bb2abe97_--operator().c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180039524 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1800786B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void ManagedHostMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  const char *v3; // r9
  LPBYTE lpReserved2; // rbx
  const char *v5; // r9
  int v6; // eax
  char *v7; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handles[3]; // [rsp+40h] [rbp-C8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+58h] [rbp-B0h] BYREF
  _WORD v10[8]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-30h]
  __int16 v12; // [rsp+E8h] [rbp-20h]
  __m128i v13; // [rsp+F8h] [rbp-10h]
  char v14; // [rsp+108h] [rbp+0h]
  __int64 v15; // [rsp+10Ch] [rbp+4h]
  __int16 v16; // [rsp+118h] [rbp+10h]
  __m128i v17; // [rsp+128h] [rbp+20h]
  __int16 v18; // [rsp+138h] [rbp+30h]
  __m128i v19; // [rsp+148h] [rbp+40h]
  __int16 v20; // [rsp+158h] [rbp+50h]
  __m128i v21; // [rsp+168h] [rbp+60h]
  __int64 v22; // [rsp+178h] [rbp+70h]
  __int64 v23; // [rsp+180h] [rbp+78h]
  GUID ProviderId; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  Handles[2] = (HANDLE)-2LL;
  ProviderId = (GUID)*((_OWORD *)off_18037D348 - 1);
  xmmword_18037D368 = 0LL;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18037D340, &qword_18037D360) )
    EventSetInformation(qword_18037D360, 2LL, off_18037D348, *(unsigned __int16 *)off_18037D348);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite(v0, &unk_1802D1EF6, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)&ProviderId);
  LODWORD(v7) = 0;
  *(_QWORD *)&ProviderId.Data1 = &v7;
  ProviderId.Data4[0] = 1;
  GetStartupInfoW(&StartupInfo);
  if ( StartupInfo.cbReserved2 != 40 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      899LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      v3);
    __debugbreak();
  }
  lpReserved2 = StartupInfo.lpReserved2;
  g_stopEvent = (HANDLE)*((_QWORD *)StartupInfo.lpReserved2 + 3);
  qword_1803813C0 = *((_QWORD *)StartupInfo.lpReserved2 + 2);
  qword_1803813B8 = (__int64)g_stopEvent;
  v22 = 0LL;
  v23 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v10[0] = 0;
  v13 = si128;
  v12 = 0;
  v14 = 0;
  v15 = 0LL;
  v17 = si128;
  v16 = 0;
  v19 = si128;
  v18 = 0;
  v21 = si128;
  v20 = 0;
  LODWORD(v7) = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 5LL, v10);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)v10);
  if ( (int)v7 >= 0 )
  {
    Handles[0] = g_stopEvent;
    Handles[1] = *((HANDLE *)lpReserved2 + 1);
    if ( WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF) > 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        925LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v5);
      __debugbreak();
    }
    v6 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        928LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      912LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v7);
  }
  ProviderId.Data4[0] = 0;
  lambda_4ca06f7fbe4a882a0a1001c5bb2abe97_::operator()((__int64 *)&ProviderId);
}
