/*
 * XREFs of ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801C952C
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x18023B2E0 (UtcEventTranscriptApi_FetchTranscriptRecordsPage.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801618C4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016826C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@0AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801BD4DC (--$_Destroy_range@V-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     _lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator() @ 0x1801BF590 (_lambda_53113eb9426c92a5e18b5c391dfba8c6_--operator().c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D1CB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802375BC (-GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJW4tagDdqAccessLevel@@AEAV-$basi.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180237DE4 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18025B388 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180260B24 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const struct tagDIAGNOSTIC_DATA_SEARCH_CRITERIA *a3,
        char a4,
        int a5,
        __int64 a6,
        struct tagDIAGNOSTIC_DATA_RECORD **a7,
        unsigned int *a8)
{
  int ApiSession; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  int TranscriptApiSidFilter; // eax
  __int64 v16; // r8
  unsigned int v17; // edi
  bool v18; // si
  Microsoft::Diagnostics::EventTranscriptManager *v19; // r14
  char v20; // r15
  __int64 v21; // rdi
  __int64 v22; // rdx
  gsl::details *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdi
  __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rax
  int v30; // r9d
  int TranscriptRecordsPage; // r14d
  int v32; // ecx
  __int64 v33; // rax
  unsigned int v34; // r15d
  char *v35; // rbx
  size_t v36; // rbx
  struct tagDIAGNOSTIC_DATA_RECORD *v37; // rax
  char *v38; // rdi
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v39; // rdi
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v40; // rbx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v41; // r8
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v42; // r12
  __int64 v43; // rdi
  const wchar_t *v44; // rdx
  int v45; // eax
  unsigned int v46; // r14d
  char *v47; // rbx
  const wchar_t *v48; // rdx
  int v49; // eax
  const wchar_t *v50; // rdx
  int v51; // eax
  const wchar_t *v52; // rdx
  int v53; // eax
  const wchar_t *v54; // rdx
  int v55; // eax
  const wchar_t *v56; // rdx
  int v57; // eax
  size_t v58; // r14
  void *v59; // rax
  void *v60; // rcx
  char *v61; // rdi
  unsigned int v62; // r9d
  _DWORD *v63; // r8
  __int64 v64; // r10
  unsigned __int64 v65; // r11
  size_t v66; // r14
  void *v67; // rax
  void *v68; // rcx
  unsigned int v69; // r10d
  _DWORD *v70; // r9
  __int64 v71; // r11
  unsigned __int64 v72; // r8
  struct tagDIAGNOSTIC_DATA_RECORD *v73; // [rsp+60h] [rbp-D8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v74[2]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v75; // [rsp+78h] [rbp-C0h]
  int v76[4]; // [rsp+80h] [rbp-B8h] BYREF
  char v77; // [rsp+90h] [rbp-A8h]
  __int64 v78[2]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v79[2]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v80[2]; // [rsp+C0h] [rbp-78h] BYREF
  unsigned int *v81; // [rsp+D0h] [rbp-68h]
  _WORD v82[8]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v83; // [rsp+E8h] [rbp-50h]
  __int64 v84; // [rsp+F0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v81 = a8;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v13 = ApiSession;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1119,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v13;
  }
  if ( !a3
    || !*((_QWORD *)a3 + 2)
    || *((_DWORD *)a3 + 2) && !*(_QWORD *)a3
    || *((_DWORD *)a3 + 8) && !*((_QWORD *)a3 + 3)
    || *((_DWORD *)a3 + 12) && !*((_QWORD *)a3 + 5)
    || !a7
    || !a8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1122,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v83 = 0LL;
  v84 = 7LL;
  v82[0] = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(v12, a2[4], v82);
  v17 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1126,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    std::wstring::_Tidy_deallocate((__int64)v82);
    return v17;
  }
  v18 = v83 != 0;
  *(_OWORD *)v74 = 0LL;
  v75 = 0LL;
  v19 = *(&xmmword_180380890 + 1);
  v20 = *((_DWORD *)a3 + 13) != 0;
  v21 = *((_QWORD *)a3 + 5);
  gsl::details::extent_type<-1>::extent_type<-1>(v78, *((unsigned int *)a3 + 12), v16);
  v78[1] = v21;
  if ( v78[0] < 0
    || !v21 && v78[0]
    || (v25 = *((_QWORD *)a3 + 3),
        gsl::details::extent_type<-1>::extent_type<-1>(v79, *((unsigned int *)a3 + 8), v24),
        v79[1] = v25,
        v79[0] < 0)
    || !v25 && v79[0]
    || (v26 = *(_QWORD *)a3,
        gsl::details::extent_type<-1>::extent_type<-1>(v80, *((unsigned int *)a3 + 2), v24),
        v80[1] = v26,
        v22 = 0LL,
        v80[0] < 0)
    || !v26 && v80[0] )
  {
    gsl::details::terminate(v23, v22, v24);
    JUMPOUT(0x1801CA28DLL);
  }
  v27 = *((_QWORD *)a3 + 2);
  *(_QWORD *)v76 = v27;
  v28 = -1LL;
  v29 = -1LL;
  do
    ++v29;
  while ( *(_WORD *)(v27 + 2 * v29) );
  *(_QWORD *)&v76[2] = v29;
  TranscriptRecordsPage = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
                            v19,
                            (__int64)v79,
                            (__int64)v78,
                            v20,
                            a4,
                            a5,
                            a6,
                            (__int64)v74);
  v32 = *((_DWORD *)a3 + 12);
  v33 = *((_QWORD *)a3 + 2);
  *(_QWORD *)v76 = v33;
  v34 = 0;
  do
    ++v28;
  while ( *(_WORD *)(v33 + 2 * v28) );
  *(_QWORD *)&v76[2] = v28;
  LOBYTE(v30) = v18;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v32,
    TranscriptRecordsPage,
    1,
    v30,
    (__int64)v76,
    v32,
    *((_DWORD *)a3 + 13) != 0);
  if ( TranscriptRecordsPage < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1132,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptRecordsPage);
    v35 = (char *)v74[0];
    if ( v74[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v74[0],
        v74[1]);
      std::_Deallocate<16,0>(v35, (const struct std::nothrow_t *)(272 * ((v75 - (__int64)v35) / 272)));
      *(_OWORD *)v74 = 0LL;
      v75 = 0LL;
    }
    std::wstring::_Tidy_deallocate((__int64)v82);
    return (unsigned int)TranscriptRecordsPage;
  }
  v36 = 104 * ((v74[1] - v74[0]) / 272);
  v37 = (struct tagDIAGNOSTIC_DATA_RECORD *)operator new[](v36, (const struct std::nothrow_t *)&std::nothrow);
  v73 = v37;
  if ( !v37 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1137,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x8007000ELL);
    v38 = (char *)v74[0];
    if ( v74[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v74[0],
        v74[1]);
      std::_Deallocate<16,0>(v38, (const struct std::nothrow_t *)(272 * ((v75 - (__int64)v38) / 272)));
      *(_OWORD *)v74 = 0LL;
      v75 = 0LL;
    }
    std::wstring::_Tidy_deallocate((__int64)v82);
    return 2147942414LL;
  }
  memset_0(v37, 0, v36);
  *(_QWORD *)v76 = v74;
  *(_QWORD *)&v76[2] = &v73;
  v39 = v74[0];
  v40 = v74[0];
  v41 = v74[1];
  v42 = v74[1];
  while ( 1 )
  {
    if ( v40 == v42 )
    {
      *a7 = v73;
      *v81 = (v41 - v39) / 272;
      v73 = 0LL;
      if ( v39 )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(v39, v41);
        std::_Deallocate<16,0>((char *)v39, (const struct std::nothrow_t *)(272 * ((v75 - (__int64)v39) / 272)));
        *(_OWORD *)v74 = 0LL;
        v75 = 0LL;
      }
      std::wstring::_Tidy_deallocate((__int64)v82);
      return 0LL;
    }
    v43 = 104LL * v34;
    *(_QWORD *)((char *)v73 + v43) = *(_QWORD *)v40;
    *(_QWORD *)((char *)v73 + v43 + 8) = *((_QWORD *)v40 + 1);
    *(_QWORD *)((char *)v73 + v43 + 16) = *((_QWORD *)v40 + 2);
    *(_DWORD *)((char *)v73 + v43 + 76) = *((unsigned __int8 *)v40 + 168);
    v44 = (const wchar_t *)((char *)v40 + 24);
    if ( *((_QWORD *)v40 + 6) >= 8uLL )
      v44 = *(const wchar_t **)v44;
    v45 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v73 + v43 + 24), v44);
    v46 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1161,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v45);
      v77 = 0;
      lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator()((void ***)v76);
      v47 = (char *)v74[0];
      if ( v74[0] )
        goto LABEL_67;
LABEL_68:
      std::wstring::_Tidy_deallocate((__int64)v82);
      return v46;
    }
    v48 = (const wchar_t *)((char *)v40 + 56);
    if ( *((_QWORD *)v40 + 10) >= 8uLL )
      v48 = *(const wchar_t **)v48;
    v49 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v73 + v43 + 32), v48);
    v46 = v49;
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1162,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v49);
      v77 = 0;
      lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator()((void ***)v76);
      v47 = (char *)v74[0];
      if ( !v74[0] )
        goto LABEL_68;
LABEL_67:
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v74[0],
        v74[1]);
      std::_Deallocate<16,0>(v47, (const struct std::nothrow_t *)(272 * ((v75 - (__int64)v47) / 272)));
      *(_OWORD *)v74 = 0LL;
      v75 = 0LL;
      goto LABEL_68;
    }
    v50 = (const wchar_t *)((char *)v40 + 88);
    if ( *((_QWORD *)v40 + 14) >= 8uLL )
      v50 = *(const wchar_t **)v50;
    v51 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v73 + v43 + 40), v50);
    v46 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1163,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v51);
      v77 = 0;
      lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator()((void ***)v76);
      v47 = (char *)v74[0];
      if ( !v74[0] )
        goto LABEL_68;
      goto LABEL_67;
    }
    v52 = (const wchar_t *)((char *)v40 + 176);
    if ( *((_QWORD *)v40 + 25) >= 8uLL )
      v52 = *(const wchar_t **)v52;
    v53 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v73 + v43 + 80), v52);
    v46 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1164,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v53);
      v77 = 0;
      lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator()((void ***)v76);
      v47 = (char *)v74[0];
      if ( !v74[0] )
        goto LABEL_68;
      goto LABEL_67;
    }
    v54 = (const wchar_t *)((char *)v40 + 208);
    if ( *((_QWORD *)v40 + 29) >= 8uLL )
      v54 = *(const wchar_t **)v54;
    v55 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v73 + v43 + 88), v54);
    v46 = v55;
    if ( v55 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1165,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v55);
      v77 = 0;
      lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator()((void ***)v76);
      v47 = (char *)v74[0];
      if ( !v74[0] )
        goto LABEL_68;
      goto LABEL_67;
    }
    v56 = (const wchar_t *)((char *)v40 + 240);
    if ( *((_QWORD *)v40 + 33) >= 8uLL )
      v56 = *(const wchar_t **)v56;
    v57 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v73 + v43 + 96), v56);
    v46 = v57;
    if ( v57 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1166,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v57);
      v77 = 0;
      lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator()((void ***)v76);
      v47 = (char *)v74[0];
      if ( v74[0] )
        goto LABEL_67;
      goto LABEL_68;
    }
    v58 = (*((_QWORD *)v40 + 16) - *((_QWORD *)v40 + 15)) & 0xFFFFFFFFFFFFFFFCuLL;
    v59 = operator new[](v58, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)((char *)v73 + v43 + 48) = v59;
    v60 = *(void **)((char *)v73 + v43 + 48);
    if ( !v60 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      v77 = 0;
      lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator()((void ***)v76);
      v61 = (char *)v74[0];
      if ( v74[0] )
        goto LABEL_71;
      goto LABEL_72;
    }
    memset_0(v60, 0, v58);
    *(_DWORD *)((char *)v73 + v43 + 56) = (__int64)(*((_QWORD *)v40 + 16) - *((_QWORD *)v40 + 15)) >> 2;
    v62 = 0;
    v63 = (_DWORD *)*((_QWORD *)v40 + 15);
    v64 = 0LL;
    v65 = (unsigned __int64)(*((_QWORD *)v40 + 16) - (_QWORD)v63 + 3LL) >> 2;
    if ( (unsigned __int64)v63 > *((_QWORD *)v40 + 16) )
      v65 = 0LL;
    if ( v65 )
    {
      do
      {
        *(_DWORD *)(*(_QWORD *)((char *)v73 + v43 + 48) + 4LL * v62++) = *v63++;
        ++v64;
      }
      while ( v64 != v65 );
    }
    v66 = (*((_QWORD *)v40 + 19) - *((_QWORD *)v40 + 18)) & 0xFFFFFFFFFFFFFFFCuLL;
    v67 = operator new[](v66, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)((char *)v73 + v43 + 64) = v67;
    v68 = *(void **)((char *)v73 + v43 + 64);
    if ( !v68 )
      break;
    memset_0(v68, 0, v66);
    *(_DWORD *)((char *)v73 + v43 + 72) = (__int64)(*((_QWORD *)v40 + 19) - *((_QWORD *)v40 + 18)) >> 2;
    v69 = 0;
    v70 = (_DWORD *)*((_QWORD *)v40 + 18);
    v71 = 0LL;
    v72 = (unsigned __int64)(*((_QWORD *)v40 + 19) - (_QWORD)v70 + 3LL) >> 2;
    if ( (unsigned __int64)v70 > *((_QWORD *)v40 + 19) )
      v72 = 0LL;
    if ( v72 )
    {
      do
      {
        *(_DWORD *)(*(_QWORD *)((char *)v73 + v43 + 64) + 4LL * v69++) = *v70++;
        ++v71;
      }
      while ( v71 != v72 );
    }
    ++v34;
    v40 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)((char *)v40 + 272);
    v41 = v74[1];
    v39 = v74[0];
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x117A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x8007000ELL);
  v77 = 0;
  lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator()((void ***)v76);
  v61 = (char *)v74[0];
  if ( v74[0] )
  {
LABEL_71:
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
      v74[0],
      v74[1]);
    std::_Deallocate<16,0>(v61, (const struct std::nothrow_t *)(272 * ((v75 - (__int64)v61) / 272)));
    *(_OWORD *)v74 = 0LL;
    v75 = 0LL;
  }
LABEL_72:
  std::wstring::_Tidy_deallocate((__int64)v82);
  return 2147942414LL;
}
