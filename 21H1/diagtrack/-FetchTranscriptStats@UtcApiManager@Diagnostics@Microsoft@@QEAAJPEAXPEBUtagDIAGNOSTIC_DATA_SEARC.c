/*
 * XREFs of ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@PEAKPEA_J3@Z @ 0x1801CA298
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x18023B3E0 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801618C4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D1CB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802375BC (-GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJW4tagDdqAccessLevel@@AEAV-$basi.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NPEAKPEA_J6@Z @ 0x18025BCA0 (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180260B24 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptStats(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const struct tagDIAGNOSTIC_DATA_SEARCH_CRITERIA *a3,
        unsigned int *a4,
        __int64 *a5,
        __int64 *a6)
{
  int ApiSession; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  int TranscriptApiSidFilter; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  bool v17; // r13
  Microsoft::Diagnostics::EventTranscriptManager *v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rdx
  gsl::details *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rax
  int TranscriptStats; // esi
  int v29; // r9d
  int v30; // ecx
  __int64 v31; // rax
  char v32; // [rsp+50h] [rbp-C8h]
  int v33[4]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v34[2]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v35[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v36[2]; // [rsp+A0h] [rbp-78h] BYREF
  _WORD v37[8]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-58h]
  __int64 v39; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3
        && *((_QWORD *)a3 + 2)
        && (!*((_DWORD *)a3 + 2) || *(_QWORD *)a3)
        && (!*((_DWORD *)a3 + 8) || *((_QWORD *)a3 + 3))
        && (!*((_DWORD *)a3 + 12) || *((_QWORD *)a3 + 5))
        && a4
        && a5
        && a6 )
      {
        v38 = 0LL;
        v39 = 7LL;
        v37[0] = 0;
        TranscriptApiSidFilter = Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(v10, a2[4], v37);
        v16 = TranscriptApiSidFilter;
        if ( TranscriptApiSidFilter >= 0 )
        {
          v17 = v38 != 0;
          v18 = *(&xmmword_180380890 + 1);
          v32 = *((_DWORD *)a3 + 13) != 0;
          v19 = *((_QWORD *)a3 + 5);
          gsl::details::extent_type<-1>::extent_type<-1>(v34, *((unsigned int *)a3 + 12), v15);
          v34[1] = v19;
          if ( v34[0] < 0
            || !v19 && v34[0]
            || (v23 = *((_QWORD *)a3 + 3),
                gsl::details::extent_type<-1>::extent_type<-1>(v35, *((unsigned int *)a3 + 8), v22),
                v35[1] = v23,
                v35[0] < 0)
            || !v23 && v35[0]
            || (v24 = *(_QWORD *)a3,
                gsl::details::extent_type<-1>::extent_type<-1>(v36, *((unsigned int *)a3 + 2), v22),
                v36[1] = v24,
                v20 = 0LL,
                v36[0] < 0)
            || !v24 && v36[0] )
          {
            gsl::details::terminate(v21, v20, v22);
            JUMPOUT(0x1801CA627LL);
          }
          v25 = *((_QWORD *)a3 + 2);
          *(_QWORD *)v33 = v25;
          v26 = -1LL;
          v27 = -1LL;
          do
            ++v27;
          while ( *(_WORD *)(v25 + 2 * v27) );
          *(_QWORD *)&v33[2] = v27;
          TranscriptStats = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
                              v18,
                              (__int64)v35,
                              (__int64)v34,
                              v32,
                              (__int64)a4,
                              (__int64)a5,
                              (__int64)a6);
          v30 = *((_DWORD *)a3 + 12);
          v31 = *((_QWORD *)a3 + 2);
          *(_QWORD *)v33 = v31;
          do
            ++v26;
          while ( *(_WORD *)(v31 + 2 * v26) );
          *(_QWORD *)&v33[2] = v26;
          LOBYTE(v29) = v17;
          Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
            v30,
            TranscriptStats,
            0,
            v29,
            (__int64)v33,
            v30,
            *((_DWORD *)a3 + 13) != 0);
          if ( TranscriptStats >= 0 )
          {
            std::wstring::_Tidy_deallocate((__int64)v37);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF42,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)TranscriptStats);
            std::wstring::_Tidy_deallocate((__int64)v37);
            result = (unsigned int)TranscriptStats;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF37,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)TranscriptApiSidFilter);
          std::wstring::_Tidy_deallocate((__int64)v37);
          result = v16;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF33,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF29,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF46,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
