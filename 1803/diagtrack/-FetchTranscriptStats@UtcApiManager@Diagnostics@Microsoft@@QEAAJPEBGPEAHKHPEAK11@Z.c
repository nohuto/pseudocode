/*
 * XREFs of ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHPEAK11@Z @ 0x1800BBE14
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x18017E920 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BDB38 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_NPEAK22@Z @ 0x1801AF22C (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptStats(
        Microsoft::Diagnostics::UtcApiManager *this,
        const unsigned __int16 *a2,
        int *a3,
        int a4,
        int a5,
        unsigned int *a6,
        int *a7,
        int *a8)
{
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int TranscriptApiSidFilter; // eax
  __int64 v14; // rdx
  unsigned __int64 v16[2]; // [rsp+58h] [rbp-60h] BYREF
  __m128i si128; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v11 = RpcClientCapabilityCheck(L"telemetryData");
  if ( (v11 & 0x80000000) != 0 )
  {
    v12 = 2881LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v11);
    return v11;
  }
  if ( !a2 || !a6 || !a7 || !a8 )
  {
    v11 = -2147024809;
    v12 = 2885LL;
    goto LABEL_15;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16[0]) = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v10, v16);
  v11 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter >= 0 )
  {
    TranscriptApiSidFilter = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
                               *(&xmmword_1802D6898 + 1),
                               a4,
                               a5 != 0,
                               (__int64)a6,
                               (__int64)a7,
                               (__int64)a8);
    v11 = TranscriptApiSidFilter;
    if ( TranscriptApiSidFilter >= 0 )
    {
      v11 = 0;
      goto LABEL_13;
    }
    v14 = 2892LL;
  }
  else
  {
    v14 = 2889LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)TranscriptApiSidFilter);
LABEL_13:
  std::wstring::~wstring(v16);
  return v11;
}
