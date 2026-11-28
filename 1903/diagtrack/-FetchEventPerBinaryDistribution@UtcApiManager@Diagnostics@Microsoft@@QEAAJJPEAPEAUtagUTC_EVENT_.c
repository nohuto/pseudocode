/*
 * XREFs of ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_BINARY_STATS@@PEAK@Z @ 0x1800D3254
 * Callers:
 *     UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x1801DC180 (UtcEventTranscriptApi_FetchEventPerBinaryDistribution.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DC8C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _lambda_dac29ec2e2249e62a624a5fb4ad7a6b2_::operator() @ 0x1800CCBC4 (_lambda_dac29ec2e2249e62a624a5fb4ad7a6b2_--operator().c)
 *     ?_Tidy@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800DD724 (-_Tidy@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UBi.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D84C8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D89E4 (-GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1801D8F40 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180216458 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18021FC7C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        struct tagUTC_EVENT_BINARY_STATS **a3,
        unsigned int *a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  int TranscriptApiSidFilter; // eax
  int EventPerBinaryDistribution; // edi
  bool v11; // bl
  int v12; // ecx
  int v13; // r9d
  __int64 *v14; // rax
  __int64 v15; // rdx
  size_t v16; // rbx
  struct tagUTC_EVENT_BINARY_STATS *v17; // rax
  unsigned int v18; // r15d
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rbx
  const wchar_t *v22; // rdx
  __int64 v23; // r14
  int v24; // eax
  const wchar_t *v25; // rdx
  __int64 v27; // rdx
  struct tagUTC_EVENT_BINARY_STATS *v28; // [rsp+48h] [rbp-59h] BYREF
  int v29[4]; // [rsp+58h] [rbp-49h] BYREF
  char v30; // [rsp+68h] [rbp-39h]
  __int128 v31; // [rsp+78h] [rbp-29h] BYREF
  __int64 v32; // [rsp+88h] [rbp-19h]
  __int64 v33; // [rsp+90h] [rbp-11h]
  _WORD v34[8]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+7h]
  __int64 v36; // [rsp+B0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v33 = -2LL;
  *(_OWORD *)v29 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v7 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, v29);
  if ( v7 >= 0 )
  {
    if ( !a3 || !a4 )
    {
      v7 = -2147024809;
      v8 = 3913LL;
      goto LABEL_31;
    }
    v35 = 0LL;
    v36 = 7LL;
    v34[0] = 0;
    TranscriptApiSidFilter = Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(v6, v34);
    EventPerBinaryDistribution = TranscriptApiSidFilter;
    if ( TranscriptApiSidFilter < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF4C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)TranscriptApiSidFilter);
LABEL_26:
      std::wstring::_Tidy_deallocate((__int64)v34);
      return (unsigned int)EventPerBinaryDistribution;
    }
    v11 = v35 != 0;
    v31 = 0LL;
    v32 = 0LL;
    EventPerBinaryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution((int)xmmword_1803812F0);
    v14 = &qword_1803821F0;
    if ( (unsigned __int64)qword_180382208 >= 8 )
      v14 = (__int64 *)qword_1803821F0;
    *(_QWORD *)v29 = v14;
    *(_QWORD *)&v29[2] = qword_180382200;
    LOBYTE(v13) = v11;
    Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
      v12,
      EventPerBinaryDistribution,
      6,
      v13,
      (__int64)v29,
      0,
      0);
    if ( EventPerBinaryDistribution >= 0 )
    {
      v16 = 32 * ((*((_QWORD *)&v31 + 1) - (_QWORD)v31) / 80LL);
      v17 = (struct tagUTC_EVENT_BINARY_STATS *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
      v28 = v17;
      if ( v17 )
      {
        memset_0(v17, 0, v16);
        *(_QWORD *)v29 = &v31;
        *(_QWORD *)&v29[2] = &v28;
        v30 = 1;
        v18 = 0;
        v19 = *((_QWORD *)&v31 + 1);
        v20 = v31;
        if ( (_QWORD)v31 == *((_QWORD *)&v31 + 1) )
        {
LABEL_24:
          *a3 = v28;
          *a4 = (v19 - v20) / 80;
          v28 = 0LL;
          EventPerBinaryDistribution = 0;
        }
        else
        {
          v21 = v31 + 32;
          while ( 1 )
          {
            v22 = (const wchar_t *)(v21 - 32);
            if ( *(_QWORD *)(v21 - 8) >= 8uLL )
              v22 = *(const wchar_t **)v22;
            v23 = 32LL * v18;
            v24 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v28 + v23), v22);
            EventPerBinaryDistribution = v24;
            if ( v24 < 0 )
              break;
            v25 = (const wchar_t *)v21;
            if ( *(_QWORD *)(v21 + 24) >= 8uLL )
              v25 = *(const wchar_t **)v21;
            v24 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v28 + v23 + 8), v25);
            EventPerBinaryDistribution = v24;
            if ( v24 < 0 )
            {
              v27 = 3955LL;
              goto LABEL_29;
            }
            *(_DWORD *)((char *)v28 + v23 + 16) = *(_DWORD *)(v21 + 32);
            *(_QWORD *)((char *)v28 + v23 + 24) = *(_QWORD *)(v21 + 40);
            ++v18;
            v21 += 80LL;
            if ( v21 - 32 == v19 )
            {
              v19 = *((_QWORD *)&v31 + 1);
              v20 = v31;
              goto LABEL_24;
            }
          }
          v27 = 3954LL;
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v24);
          v30 = 0;
          lambda_dac29ec2e2249e62a624a5fb4ad7a6b2_::operator()((_QWORD **)v29);
        }
        goto LABEL_25;
      }
      EventPerBinaryDistribution = -2147024882;
      v15 = 3930LL;
    }
    else
    {
      v15 = 3924LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)EventPerBinaryDistribution);
LABEL_25:
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Tidy(&v31);
    goto LABEL_26;
  }
  v8 = 3911LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
