/*
 * XREFs of ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD@@PEAK@Z @ 0x1800BBAE4
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x18017E700 (UtcEventTranscriptApi_FetchTranscriptRecordsPage.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000D0C4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     wil::details::ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___::_ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___ @ 0x1800B714C (wil--details--ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___--_ScopeExitFn__lambda_bb49.c)
 *     ??1?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B7220 (--1-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTransc.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BDB38 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1801AEE00 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage(
        Microsoft::Diagnostics::UtcApiManager *this,
        const unsigned __int16 *a2,
        int *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        struct tagUTC_TRANSCRIPT_RECORD **a9,
        unsigned int *a10)
{
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  int TranscriptApiSidFilter; // eax
  int TranscriptRecordsPage; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  size_t v19; // rbx
  struct tagUTC_TRANSCRIPT_RECORD *v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // rsi
  __int64 v23; // rax
  _QWORD *v24; // rdi
  __int64 v25; // rbx
  size_t v26; // r13
  void *v27; // rax
  void *v28; // rcx
  _QWORD *v29; // rdx
  struct tagUTC_TRANSCRIPT_RECORD *v31; // [rsp+58h] [rbp-69h] BYREF
  __int64 v32[2]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v33; // [rsp+70h] [rbp-51h]
  _QWORD v34[2]; // [rsp+78h] [rbp-49h] BYREF
  char v35; // [rsp+88h] [rbp-39h]
  __int64 v36; // [rsp+90h] [rbp-31h]
  unsigned __int64 v37[2]; // [rsp+98h] [rbp-29h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+3Fh]

  v36 = -2LL;
  v13 = RpcClientCapabilityCheck(L"telemetryData");
  if ( (v13 & 0x80000000) != 0 )
  {
    v14 = 2923LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v13);
    return v13;
  }
  if ( !a2 || !a9 || !a10 )
  {
    v13 = -2147024809;
    v14 = 2927LL;
    goto LABEL_26;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v37[0]) = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v12, v37);
  v13 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter >= 0 )
  {
    *(_OWORD *)v32 = 0LL;
    v33 = 0LL;
    TranscriptRecordsPage = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
                              *(&xmmword_1802D6898 + 1),
                              a4,
                              a5 != 0,
                              a6,
                              a7,
                              a8,
                              (__int64)v32);
    v13 = TranscriptRecordsPage;
    if ( TranscriptRecordsPage >= 0 )
    {
      v19 = 32 * ((v32[1] - v32[0]) / 88);
      v20 = (struct tagUTC_TRANSCRIPT_RECORD *)operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
      v31 = v20;
      if ( v20 )
      {
        memset_0(v20, 0, v19);
        v34[0] = v32;
        v34[1] = &v31;
        v35 = 1;
        v21 = 0;
        v22 = v32[1];
        v23 = v32[0];
        if ( v32[0] == v32[1] )
        {
LABEL_20:
          v35 = 0;
          *a9 = v31;
          *a10 = (v22 - v23) / 88;
          v31 = 0LL;
          v13 = 0;
        }
        else
        {
          v24 = (_QWORD *)(v32[0] + 8);
          while ( 1 )
          {
            v25 = 32LL * v21;
            *(_DWORD *)((char *)v31 + v25) = *((_DWORD *)v24 - 2);
            *(_QWORD *)((char *)v31 + v25 + 8) = *v24;
            *(_QWORD *)((char *)v31 + v25 + 16) = v24[1];
            v26 = 2LL * v24[4] + 2;
            v27 = operator new[](v26, (const struct std::nothrow_t *)&std::nothrow);
            *(_QWORD *)((char *)v31 + v25 + 24) = v27;
            v28 = *(void **)((char *)v31 + v25 + 24);
            if ( !v28 )
              break;
            v29 = v24 + 2;
            if ( v24[5] >= 8uLL )
              v29 = (_QWORD *)*v29;
            memcpy_0(v28, v29, v26);
            ++v21;
            v24 += 11;
            if ( v24 - 1 == (_QWORD *)v22 )
            {
              v22 = v32[1];
              v23 = v32[0];
              goto LABEL_20;
            }
          }
          v13 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB9B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x8007000ELL);
        }
        wil::details::ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___::_ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___((__int64)v34);
        goto LABEL_22;
      }
      v13 = -2147024882;
      v17 = 2147942414LL;
      v18 = 2941LL;
    }
    else
    {
      v17 = (unsigned int)TranscriptRecordsPage;
      v18 = 2935LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v17);
LABEL_22:
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::~vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>();
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB73,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)TranscriptApiSidFilter);
LABEL_23:
  std::wstring::~wstring(v37);
  return v13;
}
