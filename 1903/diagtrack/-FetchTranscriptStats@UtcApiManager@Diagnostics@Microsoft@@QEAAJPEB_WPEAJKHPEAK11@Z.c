/*
 * XREFs of ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHPEAK11@Z @ 0x1800D4B94
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x1801DC7B0 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D84C8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D89E4 (-GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NPEAKPEAJ5@Z @ 0x180218670 (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18021FC7C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  __int64 v8; // r14
  __int64 v11; // rcx
  int TranscriptStats; // ebx
  __int64 v13; // rdx
  int TranscriptApiSidFilter; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 v18; // rax
  int v19; // ecx
  int v20; // r9d
  bool v22; // [rsp+48h] [rbp-59h]
  __int128 v23; // [rsp+58h] [rbp-49h] BYREF
  __int64 v24; // [rsp+68h] [rbp-39h]
  int v25[4]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v26; // [rsp+88h] [rbp-19h]
  _WORD v27[8]; // [rsp+90h] [rbp-11h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-1h]
  __int64 v29; // [rsp+A8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+3Fh]

  v26 = -2LL;
  v8 = a4;
  v24 = (__int64)a8;
  v23 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  TranscriptStats = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, &v23);
  if ( TranscriptStats < 0 )
  {
    v13 = 3410LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptStats);
    return (unsigned int)TranscriptStats;
  }
  if ( !a2 || (_DWORD)v8 && !a3 || !a6 || !a7 || !a8 )
  {
    TranscriptStats = -2147024809;
    v13 = 3414LL;
    goto LABEL_24;
  }
  v28 = 0LL;
  v29 = 7LL;
  v27[0] = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(v11, v27);
  TranscriptStats = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter >= 0 )
  {
    v22 = v28 != 0;
    *(_QWORD *)&v23 = v8;
    *((_QWORD *)&v23 + 1) = a3;
    if ( !a3 && (_DWORD)v8 )
    {
      _o_terminate(0LL);
      __debugbreak();
    }
    *(_OWORD *)v25 = v23;
    *(_QWORD *)&v23 = a2;
    v17 = -1LL;
    v18 = -1LL;
    do
      ++v18;
    while ( a2[v18] );
    *((_QWORD *)&v23 + 1) = v18;
    TranscriptStats = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
                        (int)xmmword_1803812F0,
                        a5 != 0,
                        (__int64)a6,
                        (__int64)a7,
                        v24);
    *(_QWORD *)&v23 = a2;
    do
      ++v17;
    while ( a2[v17] );
    *((_QWORD *)&v23 + 1) = v17;
    *(_OWORD *)v25 = v23;
    LOBYTE(v20) = v22;
    Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
      v19,
      TranscriptStats,
      0,
      v20,
      (__int64)v25,
      v8,
      a5 != 0);
    if ( TranscriptStats >= 0 )
    {
      TranscriptStats = 0;
      goto LABEL_22;
    }
    v15 = (unsigned int)TranscriptStats;
    v16 = 3427LL;
  }
  else
  {
    v15 = (unsigned int)TranscriptApiSidFilter;
    v16 = 3418LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v15);
LABEL_22:
  std::wstring::_Tidy_deallocate((__int64)v27);
  return (unsigned int)TranscriptStats;
}
