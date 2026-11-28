/*
 * XREFs of ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800BB764
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage2 @ 0x18017E810 (UtcEventTranscriptApi_FetchTranscriptRecordsPage2.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000D0C4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     wil::details::ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___::_ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___ @ 0x1800B7164 (wil--details--ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___--_ScopeExitFn__lambda_ca6e.c)
 *     ??1?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B7220 (--1-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTransc.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BDB38 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1801AEE00 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage2(
        Microsoft::Diagnostics::UtcApiManager *this,
        const unsigned __int16 *a2,
        int *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        struct tagUTC_TRANSCRIPT_RECORD_V2 **a9,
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
  struct tagUTC_TRANSCRIPT_RECORD_V2 *v20; // rax
  unsigned int v21; // esi
  __int64 v22; // rdi
  __int64 v23; // rax
  _QWORD *v24; // rbx
  __int64 v25; // r14
  size_t v26; // r13
  void *v27; // rax
  void *v28; // rcx
  _QWORD *v29; // rdx
  size_t v30; // r13
  void *v31; // rax
  void *v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rdx
  struct tagUTC_TRANSCRIPT_RECORD_V2 *v36; // [rsp+58h] [rbp-69h] BYREF
  __int64 v37[2]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v38; // [rsp+70h] [rbp-51h]
  _QWORD v39[2]; // [rsp+78h] [rbp-49h] BYREF
  char v40; // [rsp+88h] [rbp-39h]
  __int64 v41; // [rsp+90h] [rbp-31h]
  unsigned __int64 v42[2]; // [rsp+98h] [rbp-29h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+3Fh]

  v41 = -2LL;
  v13 = RpcClientCapabilityCheck(L"telemetryData");
  if ( (v13 & 0x80000000) != 0 )
  {
    v14 = 3323LL;
LABEL_31:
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
    v14 = 3327LL;
    goto LABEL_31;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v42[0]) = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v12, v42);
  v13 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter >= 0 )
  {
    *(_OWORD *)v37 = 0LL;
    v38 = 0LL;
    TranscriptRecordsPage = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
                              *(&xmmword_1802D6898 + 1),
                              a4,
                              a5 != 0,
                              a6,
                              a7,
                              a8,
                              (__int64)v37);
    v13 = TranscriptRecordsPage;
    if ( TranscriptRecordsPage >= 0 )
    {
      v19 = 40 * ((v37[1] - v37[0]) / 88);
      v20 = (struct tagUTC_TRANSCRIPT_RECORD_V2 *)operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
      v36 = v20;
      if ( v20 )
      {
        memset_0(v20, 0, v19);
        v39[0] = v37;
        v39[1] = &v36;
        v40 = 1;
        v21 = 0;
        v22 = v37[1];
        v23 = v37[0];
        if ( v37[0] == v37[1] )
        {
LABEL_23:
          v40 = 0;
          *a9 = v36;
          *a10 = (v22 - v23) / 88;
          v36 = 0LL;
          v13 = 0;
        }
        else
        {
          v24 = (_QWORD *)(v37[0] + 80);
          while ( 1 )
          {
            v25 = 5LL * v21;
            *((_DWORD *)v36 + 2 * v25) = *((_DWORD *)v24 - 20);
            *((_QWORD *)v36 + v25 + 1) = *(v24 - 9);
            *((_QWORD *)v36 + v25 + 2) = *(v24 - 8);
            v26 = 2LL * *(v24 - 5) + 2;
            v27 = operator new[](v26, (const struct std::nothrow_t *)&std::nothrow);
            *((_QWORD *)v36 + 5 * v21 + 3) = v27;
            v28 = (void *)*((_QWORD *)v36 + 5 * v21 + 3);
            if ( !v28 )
              break;
            v29 = v24 - 7;
            if ( *(v24 - 4) >= 8uLL )
              v29 = (_QWORD *)*v29;
            memcpy_0(v28, v29, v26);
            v30 = 2LL * *(v24 - 1) + 2;
            v31 = operator new[](v30, (const struct std::nothrow_t *)&std::nothrow);
            *((_QWORD *)v36 + 5 * v21 + 4) = v31;
            v32 = (void *)*((_QWORD *)v36 + 5 * v21 + 4);
            if ( !v32 )
            {
              v34 = 3380LL;
              goto LABEL_29;
            }
            v33 = v24 - 3;
            if ( *v24 >= 8uLL )
              v33 = (_QWORD *)*v33;
            memcpy_0(v32, v33, v30);
            ++v21;
            v24 += 11;
            if ( v24 - 10 == (_QWORD *)v22 )
            {
              v22 = v37[1];
              v23 = v37[0];
              goto LABEL_23;
            }
          }
          v34 = 3373LL;
LABEL_29:
          v13 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v34,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x8007000ELL);
        }
        wil::details::ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___::_ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___((__int64)v39);
        goto LABEL_25;
      }
      v13 = -2147024882;
      v17 = 2147942414LL;
      v18 = 3341LL;
    }
    else
    {
      v17 = (unsigned int)TranscriptRecordsPage;
      v18 = 3335LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v17);
LABEL_25:
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::~vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>();
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD03,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)TranscriptApiSidFilter);
LABEL_26:
  std::wstring::~wstring(v42);
  return v13;
}
