/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x180037008
 * Callers:
 *     RunDll32Main @ 0x180038220 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator() @ 0x180034C58 (_lambda_2d570eb12da4d3ce3501e70ee8670ff2_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x1800352F4 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x1800363A8 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x1800378F4 (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@PEBUInProcInitConfig@123@@Z @ 0x18007600C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StandaloneMain(__int64 a1, __int64 a2, const GUID *a3, const GUID *a4)
{
  __int64 v4; // rdx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  int v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h]
  int *pData; // [rsp+40h] [rbp-38h] BYREF
  char v12; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229E0E, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v9 = 0;
  pData = &v9;
  v12 = 1;
  if ( MarkDiagTrackActive() )
  {
    if ( (int)CreateDiagTrackShutdownEvent(1) >= 0 )
    {
      *(_QWORD *)&xmmword_1802D6930 = g_stopEvent;
      v7 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL);
      v9 = v7;
      if ( v7 >= 0 )
      {
        WaitForDiagTrackShutdownEvent();
        v7 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v9 = v7;
        if ( v7 >= 0 )
          goto LABEL_13;
        v8 = 740LL;
      }
      else
      {
        v8 = 731LL;
      }
      wil::details::in1diag3::Log_Hr(
        retaddr,
        v8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    v9 = 183;
  }
LABEL_13:
  v12 = 0;
  lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator()((__int64 *)&pData, v4, v5, v6);
}
