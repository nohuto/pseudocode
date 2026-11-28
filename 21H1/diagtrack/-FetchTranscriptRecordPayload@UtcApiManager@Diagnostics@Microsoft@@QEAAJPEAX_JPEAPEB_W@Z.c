/*
 * XREFs of ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX_JPEAPEB_W@Z @ 0x1801C9370
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x18023B210 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D1CB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180237DE4 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ_JAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18025B0EC (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ_JAEAV-$basic_s.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180260B24 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordPayload(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        __int64 a3,
        const wchar_t **a4)
{
  int ApiSession; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // ecx
  int TranscriptRecordPayload; // ebx
  wchar_t *v12; // rax
  const wchar_t *v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  wchar_t *v16[2]; // [rsp+40h] [rbp-68h] BYREF
  wchar_t *v17[2]; // [rsp+50h] [rbp-58h] BYREF
  __m128i si128; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v7 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a4 )
      {
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v17[0]) = 0;
        TranscriptRecordPayload = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload(
                                    *(&xmmword_180380890 + 1),
                                    a3);
        v12 = (wchar_t *)&qword_18037E928;
        if ( (unsigned __int64)qword_18037E940 >= 8 )
          v12 = (wchar_t *)qword_18037E928;
        v16[0] = v12;
        v16[1] = (wchar_t *)qword_18037E938;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v10,
          TranscriptRecordPayload,
          2,
          0,
          (__int64)v16,
          0,
          0);
        if ( TranscriptRecordPayload >= 0 )
        {
          v16[0] = 0LL;
          v13 = (const wchar_t *)v17;
          if ( si128.m128i_i64[1] >= 8uLL )
            v13 = v17[0];
          v14 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(v16, v13);
          v15 = v14;
          if ( v14 >= 0 )
          {
            *a4 = v16[0];
            std::wstring::_Tidy_deallocate((__int64)v17);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF67,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v14);
            std::wstring::_Tidy_deallocate((__int64)v17);
            result = v15;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF64,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)TranscriptRecordPayload);
          std::wstring::_Tidy_deallocate((__int64)v17);
          result = (unsigned int)TranscriptRecordPayload;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF5C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF58,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF6D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v8);
  }
  return result;
}
