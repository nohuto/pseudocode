/*
 * XREFs of ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHPEAK11@Z @ 0x1800E2264
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x1801D3AE0 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1800588F8 (-terminate@details@gsl@@YAXXZ.c)
 *     ?CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCEE0 (-CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$ch.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E40AC (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$cha.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NPEAKPEAJ5@Z @ 0x18020A1EC (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18020E41C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptStats(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        int *a3,
        unsigned int a4,
        int a5,
        unsigned int *a6,
        int *a7,
        int *a8)
{
  __int64 v10; // rcx
  int TranscriptStats; // ebx
  __int64 v12; // rdx
  int TranscriptApiSidFilter; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  char v16; // r14
  __int64 v17; // rdi
  __int64 v18; // rax
  int v19; // ecx
  int v20; // r9d
  bool v22; // [rsp+48h] [rbp-59h]
  __m128i v23; // [rsp+58h] [rbp-49h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-39h]
  int v25[4]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v26; // [rsp+88h] [rbp-19h]
  _WORD v27[8]; // [rsp+90h] [rbp-11h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-1h]
  __int64 v29; // [rsp+A8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+3Fh]

  v26 = -2LL;
  v24 = a4;
  v23 = *(__m128i *)&Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  TranscriptStats = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerCapability((__int64)this, &v23);
  if ( TranscriptStats < 0 )
  {
    v12 = 2991LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptStats);
    return (unsigned int)TranscriptStats;
  }
  if ( !a2 || !a6 || !a7 || !a8 )
  {
    TranscriptStats = -2147024809;
    v12 = 2995LL;
    goto LABEL_21;
  }
  v28 = 0LL;
  v29 = 7LL;
  v27[0] = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v10, v27);
  TranscriptStats = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter >= 0 )
  {
    v22 = v28 != 0;
    v16 = a5 != 0;
    v23.m128i_i64[0] = v24;
    v23.m128i_i64[1] = (__int64)a3;
    if ( !a3 && v24 )
      gsl::details::terminate(0LL);
    *(__m128i *)v25 = v23;
    v23.m128i_i64[0] = (__int64)a2;
    v17 = -1LL;
    v18 = -1LL;
    do
      ++v18;
    while ( a2[v18] );
    v23.m128i_i64[1] = v18;
    TranscriptStats = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
                        xmmword_180345000,
                        v16,
                        (__int64)a6,
                        (__int64)a7,
                        (__int64)a8);
    v23.m128i_i64[0] = (__int64)a2;
    do
      ++v17;
    while ( a2[v17] );
    v23.m128i_i64[1] = v17;
    *(__m128i *)v25 = v23;
    LOBYTE(v20) = v22;
    Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
      v19,
      TranscriptStats,
      0,
      v20,
      (__int64)v25,
      v24,
      v16);
    if ( TranscriptStats >= 0 )
    {
      TranscriptStats = 0;
      goto LABEL_19;
    }
    v14 = (unsigned int)TranscriptStats;
    v15 = 3008LL;
  }
  else
  {
    v14 = (unsigned int)TranscriptApiSidFilter;
    v15 = 2999LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v14);
LABEL_19:
  std::wstring::~wstring((__int64)v27);
  return (unsigned int)TranscriptStats;
}
