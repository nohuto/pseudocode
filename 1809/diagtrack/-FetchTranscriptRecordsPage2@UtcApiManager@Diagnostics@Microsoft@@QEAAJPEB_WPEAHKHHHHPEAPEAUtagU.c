/*
 * XREFs of ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800E1E20
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage2 @ 0x1801D39D0 (UtcEventTranscriptApi_FetchTranscriptRecordsPage2.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DBDC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1800588F8 (-terminate@details@gsl@@YAXXZ.c)
 *     wil::details::ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___::_ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___ @ 0x1800DBFF4 (wil--details--ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___--_ScopeExitFn__lambda_f840.c)
 *     ??1?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800DC0EC (--1-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTransc.c)
 *     ?CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCEE0 (-CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$ch.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E40AC (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$cha.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180209D48 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18020E41C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage2(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        int *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        struct tagUTC_TRANSCRIPT_RECORD_V2 **a9,
        unsigned int *a10)
{
  __int64 v10; // r14
  __int64 v13; // rcx
  int TranscriptRecordsPage; // ebx
  __int64 v15; // rdx
  int TranscriptApiSidFilter; // eax
  bool v17; // r12
  __int64 v18; // rdi
  __int64 v19; // rax
  int v20; // ecx
  int v21; // r9d
  __int64 v22; // rdx
  size_t v23; // rbx
  struct tagUTC_TRANSCRIPT_RECORD_V2 *v24; // rax
  unsigned int v25; // esi
  __int64 v26; // rdi
  __int64 v27; // rax
  _QWORD *v28; // rbx
  __int64 v29; // r14
  size_t v30; // r15
  void *v31; // rax
  void *v32; // rcx
  _QWORD *v33; // rdx
  size_t v34; // r15
  void *v35; // rax
  void *v36; // rcx
  _QWORD *v37; // rdx
  __int64 v38; // rdx
  struct tagUTC_TRANSCRIPT_RECORD_V2 *v40; // [rsp+58h] [rbp-99h] BYREF
  __m128i v41; // [rsp+68h] [rbp-89h] BYREF
  __int64 v42[2]; // [rsp+78h] [rbp-79h] BYREF
  __int64 v43; // [rsp+88h] [rbp-69h]
  int v44[4]; // [rsp+98h] [rbp-59h] BYREF
  char v45; // [rsp+A8h] [rbp-49h]
  unsigned int *v46; // [rsp+B8h] [rbp-39h]
  __int64 v47; // [rsp+C0h] [rbp-31h]
  _WORD v48[8]; // [rsp+C8h] [rbp-29h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-19h]
  __int64 v50; // [rsp+E0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+2Fh]

  v47 = -2LL;
  v10 = a4;
  v46 = a10;
  v41 = *(__m128i *)&Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  TranscriptRecordsPage = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerCapability((__int64)this, &v41);
  if ( TranscriptRecordsPage < 0 )
  {
    v15 = 3361LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptRecordsPage);
    return (unsigned int)TranscriptRecordsPage;
  }
  if ( !a2 || !a9 || !a10 )
  {
    TranscriptRecordsPage = -2147024809;
    v15 = 3365LL;
    goto LABEL_37;
  }
  v49 = 0LL;
  v50 = 7LL;
  v48[0] = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v13, v48);
  TranscriptRecordsPage = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter >= 0 )
  {
    v17 = v49 != 0;
    *(_OWORD *)v42 = 0LL;
    v43 = 0LL;
    v41.m128i_i64[0] = v10;
    v41.m128i_i64[1] = (__int64)a3;
    if ( !a3 && (_DWORD)v10 )
      gsl::details::terminate(0LL);
    *(__m128i *)v44 = v41;
    v41.m128i_i64[0] = (__int64)a2;
    v18 = -1LL;
    v19 = -1LL;
    do
      ++v19;
    while ( a2[v19] );
    v41.m128i_i64[1] = v19;
    TranscriptRecordsPage = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
                              xmmword_180345000,
                              a5 != 0,
                              a6,
                              a7,
                              a8,
                              (__int64)v42);
    v41.m128i_i64[0] = (__int64)a2;
    do
      ++v18;
    while ( a2[v18] );
    v41.m128i_i64[1] = v18;
    *(__m128i *)v44 = v41;
    LOBYTE(v21) = v17;
    Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
      v20,
      TranscriptRecordsPage,
      1,
      v21,
      (__int64)v44,
      v10,
      a5 != 0);
    if ( TranscriptRecordsPage >= 0 )
    {
      v23 = 40 * ((v42[1] - v42[0]) / 88);
      v24 = (struct tagUTC_TRANSCRIPT_RECORD_V2 *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
      v40 = v24;
      if ( v24 )
      {
        memset_0(v24, 0, v23);
        v41.m128i_i64[0] = (__int64)v42;
        v41.m128i_i64[1] = (__int64)&v40;
        *(__m128i *)v44 = v41;
        v45 = 1;
        v25 = 0;
        v26 = v42[1];
        v27 = v42[0];
        if ( v42[0] == v42[1] )
        {
LABEL_29:
          v45 = 0;
          *a9 = v40;
          *v46 = (v26 - v27) / 88;
          v40 = 0LL;
          TranscriptRecordsPage = 0;
        }
        else
        {
          v28 = (_QWORD *)(v42[0] + 80);
          while ( 1 )
          {
            v29 = 5LL * v25;
            *((_DWORD *)v40 + 2 * v29) = *((_DWORD *)v28 - 20);
            *((_QWORD *)v40 + v29 + 1) = *(v28 - 9);
            *((_QWORD *)v40 + v29 + 2) = *(v28 - 8);
            v30 = 2LL * *(v28 - 5) + 2;
            v31 = operator new[](v30, (const struct std::nothrow_t *)&std::nothrow);
            *((_QWORD *)v40 + 5 * v25 + 3) = v31;
            v32 = (void *)*((_QWORD *)v40 + 5 * v25 + 3);
            if ( !v32 )
              break;
            v33 = v28 - 7;
            if ( *(v28 - 4) >= 8uLL )
              v33 = (_QWORD *)*v33;
            memcpy_0(v32, v33, v30);
            v34 = 2LL * *(v28 - 1) + 2;
            v35 = operator new[](v34, (const struct std::nothrow_t *)&std::nothrow);
            *((_QWORD *)v40 + 5 * v25 + 4) = v35;
            v36 = (void *)*((_QWORD *)v40 + 5 * v25 + 4);
            if ( !v36 )
            {
              v38 = 3424LL;
              goto LABEL_35;
            }
            v37 = v28 - 3;
            if ( *v28 >= 8uLL )
              v37 = (_QWORD *)*v37;
            memcpy_0(v36, v37, v34);
            ++v25;
            v28 += 11;
            if ( v28 - 10 == (_QWORD *)v26 )
            {
              v26 = v42[1];
              v27 = v42[0];
              goto LABEL_29;
            }
          }
          v38 = 3417LL;
LABEL_35:
          TranscriptRecordsPage = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v38,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x8007000ELL);
        }
        wil::details::ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___::_ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___((__int64)v44);
        goto LABEL_31;
      }
      TranscriptRecordsPage = -2147024882;
      v22 = 3385LL;
    }
    else
    {
      v22 = 3379LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptRecordsPage);
LABEL_31:
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::~vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>();
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD29,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)TranscriptApiSidFilter);
LABEL_32:
  std::wstring::~wstring((__int64)v48);
  return (unsigned int)TranscriptRecordsPage;
}
