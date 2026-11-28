/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x18016F608
 * Callers:
 *     RunDll32Main @ 0x180170050 (RunDll32Main.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FE940 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18010D5D0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18016DC0C (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DD48 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_68295dd2d97c38d91c4974e3171d5646_::operator() @ 0x18016DE58 (_lambda_68295dd2d97c38d91c4974e3171d5646_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x18016E11C (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18016E8BC (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18016FD6C (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801867B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 */

// Hidden C++ exception states: #wind=2
void StandaloneMain(void)
{
  unsigned __int64 v0; // r9
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 v3; // rcx
  signed int v4; // eax
  unsigned int v5; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int *v6; // [rsp+28h] [rbp-D8h] BYREF
  char v7; // [rsp+30h] [rbp-D0h]
  _WORD v8[8]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  __int16 v10; // [rsp+60h] [rbp-A0h]
  __m128i v11; // [rsp+70h] [rbp-90h]
  char v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+84h] [rbp-7Ch]
  __int16 v14; // [rsp+90h] [rbp-70h]
  __m128i v15; // [rsp+A0h] [rbp-60h]
  __int16 v16; // [rsp+B0h] [rbp-50h]
  __m128i v17; // [rsp+C0h] [rbp-40h]
  __int16 v18; // [rsp+D0h] [rbp-30h]
  __m128i v19; // [rsp+E0h] [rbp-20h]
  __int128 v20; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18031EE76);
  v5 = 0;
  v6 = &v5;
  v7 = 1;
  if ( !MarkDiagTrackActive() )
  {
    v5 = 183;
    goto LABEL_14;
  }
  if ( (int)CreateDiagTrackShutdownEvent(1) < 0 )
    goto LABEL_14;
  qword_180382AF0 = (__int64)g_stopEvent;
  v20 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v8[0] = 0;
  v11 = si128;
  v10 = 0;
  v12 = 0;
  v13 = 0LL;
  v15 = si128;
  v14 = 0;
  v17 = si128;
  v16 = 0;
  v19 = si128;
  v18 = 0;
  v5 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, v8);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)v8);
  v0 = v5;
  if ( (v5 & 0x80000000) != 0 )
  {
    v1 = 768LL;
LABEL_13:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)v0);
    goto LABEL_14;
  }
  WaitForDiagTrackShutdownEvent();
  if ( !std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(v3, v2) )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      777LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)0x46B);
    __debugbreak();
  }
  v4 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = v4;
  if ( v4 < 0 )
  {
    v0 = (unsigned int)v4;
    v1 = 783LL;
    goto LABEL_13;
  }
LABEL_14:
  v7 = 0;
  lambda_68295dd2d97c38d91c4974e3171d5646_::operator()((int **)&v6);
}
