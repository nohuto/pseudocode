/*
 * XREFs of ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800DBC84
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage2 @ 0x1801DC480 (UtcEventTranscriptApi_FetchTranscriptRecordsPage2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DF4C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _lambda_46deb4834e52f914d24a7378a515c487_::operator() @ 0x1800D38CC (_lambda_46deb4834e52f914d24a7378a515c487_--operator().c)
 *     ?_Tidy@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800E4CAC (-_Tidy@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTr.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D82E8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D8804 (-GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1801D8D60 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18021CD78 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180224B3C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  unsigned int v25; // r15d
  __int64 v26; // rsi
  __int64 v27; // rax
  _QWORD *v28; // rdi
  __int64 v29; // r14
  const wchar_t *v30; // rdx
  int v31; // eax
  const wchar_t *v32; // rdx
  __int64 v33; // rdx
  struct tagUTC_TRANSCRIPT_RECORD_V2 *v35; // [rsp+58h] [rbp-99h] BYREF
  __int128 v36; // [rsp+68h] [rbp-89h] BYREF
  __int64 v37[2]; // [rsp+78h] [rbp-79h] BYREF
  __int64 v38; // [rsp+88h] [rbp-69h]
  int v39[4]; // [rsp+98h] [rbp-59h] BYREF
  char v40; // [rsp+A8h] [rbp-49h]
  unsigned int *v41; // [rsp+B8h] [rbp-39h]
  __int64 v42; // [rsp+C0h] [rbp-31h]
  _WORD v43[8]; // [rsp+C8h] [rbp-29h] BYREF
  __int64 v44; // [rsp+D8h] [rbp-19h]
  __int64 v45; // [rsp+E0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+2Fh]

  v42 = -2LL;
  v10 = a4;
  v41 = a10;
  v36 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  TranscriptRecordsPage = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, &v36);
  if ( TranscriptRecordsPage < 0 )
  {
    v15 = 3769LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptRecordsPage);
    return (unsigned int)TranscriptRecordsPage;
  }
  if ( !a2 || (_DWORD)v10 && !a3 || !a9 || !a10 )
  {
    TranscriptRecordsPage = -2147024809;
    v15 = 3773LL;
    goto LABEL_39;
  }
  v44 = 0LL;
  v45 = 7LL;
  v43[0] = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(v13, v43);
  TranscriptRecordsPage = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter >= 0 )
  {
    v17 = v44 != 0;
    *(_OWORD *)v37 = 0LL;
    v38 = 0LL;
    *(_QWORD *)&v36 = v10;
    *((_QWORD *)&v36 + 1) = a3;
    if ( !a3 && (_DWORD)v10 )
    {
      _o_terminate(0LL);
      __debugbreak();
    }
    *(_OWORD *)v39 = v36;
    *(_QWORD *)&v36 = a2;
    v18 = -1LL;
    v19 = -1LL;
    do
      ++v19;
    while ( a2[v19] );
    *((_QWORD *)&v36 + 1) = v19;
    TranscriptRecordsPage = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
                              (int)xmmword_180386400,
                              a5 != 0,
                              a6,
                              a7,
                              a8,
                              (__int64)v37);
    *(_QWORD *)&v36 = a2;
    do
      ++v18;
    while ( a2[v18] );
    *((_QWORD *)&v36 + 1) = v18;
    *(_OWORD *)v39 = v36;
    LOBYTE(v21) = v17;
    Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
      v20,
      TranscriptRecordsPage,
      1,
      v21,
      (__int64)v39,
      v10,
      a5 != 0);
    if ( TranscriptRecordsPage >= 0 )
    {
      v23 = 40 * ((v37[1] - v37[0]) / 88);
      v24 = (struct tagUTC_TRANSCRIPT_RECORD_V2 *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
      v35 = v24;
      if ( v24 )
      {
        memset_0(v24, 0, v23);
        *(_QWORD *)&v36 = v37;
        *((_QWORD *)&v36 + 1) = &v35;
        *(_OWORD *)v39 = v36;
        v40 = 1;
        v25 = 0;
        v26 = v37[1];
        v27 = v37[0];
        if ( v37[0] == v37[1] )
        {
LABEL_32:
          *a9 = v35;
          *v41 = (v26 - v27) / 88;
          v35 = 0LL;
          TranscriptRecordsPage = 0;
        }
        else
        {
          v28 = (_QWORD *)(v37[0] + 80);
          while ( 1 )
          {
            v29 = 5LL * v25;
            *((_DWORD *)v35 + 2 * v29) = *((_DWORD *)v28 - 20);
            *((_QWORD *)v35 + v29 + 1) = *(v28 - 9);
            *((_QWORD *)v35 + v29 + 2) = *(v28 - 8);
            v30 = (const wchar_t *)(v28 - 7);
            if ( *(v28 - 4) >= 8uLL )
              v30 = *(const wchar_t **)v30;
            v31 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v35 + 5 * v25 + 3, v30);
            TranscriptRecordsPage = v31;
            if ( v31 < 0 )
              break;
            v32 = (const wchar_t *)(v28 - 3);
            if ( *v28 >= 8uLL )
              v32 = *(const wchar_t **)v32;
            v31 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v35 + 5 * v25 + 4, v32);
            TranscriptRecordsPage = v31;
            if ( v31 < 0 )
            {
              v33 = 3823LL;
              goto LABEL_37;
            }
            ++v25;
            v28 += 11;
            if ( v28 - 10 == (_QWORD *)v26 )
            {
              v26 = v37[1];
              v27 = v37[0];
              goto LABEL_32;
            }
          }
          v33 = 3822LL;
LABEL_37:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v33,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v31);
          v40 = 0;
          lambda_46deb4834e52f914d24a7378a515c487_::operator()((_QWORD **)v39);
        }
        goto LABEL_33;
      }
      TranscriptRecordsPage = -2147024882;
      v22 = 3793LL;
    }
    else
    {
      v22 = 3787LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptRecordsPage);
LABEL_33:
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Tidy(v37);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEC1,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)TranscriptApiSidFilter);
LABEL_34:
  std::wstring::_Tidy_deallocate((__int64)v43);
  return (unsigned int)TranscriptRecordsPage;
}
