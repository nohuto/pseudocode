/*
 * XREFs of ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEA_W@Z @ 0x1800DBAF8
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x1801DC390 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D82E8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1801D8D60 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021CA10 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180224B3C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordPayload(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        wchar_t **a3)
{
  int TranscriptRecordPayload; // ebx
  __int64 v5; // rdx
  int v6; // ecx
  wchar_t *v7; // rax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  const wchar_t *v10; // rdx
  int v11; // eax
  wchar_t *v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h]
  wchar_t *v15[2]; // [rsp+58h] [rbp-28h] BYREF
  __m128i si128; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v14 = -2LL;
  *(_OWORD *)v13 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  TranscriptRecordPayload = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, v13);
  if ( TranscriptRecordPayload >= 0 )
  {
    if ( !a3 )
    {
      TranscriptRecordPayload = -2147024809;
      v5 = 3447LL;
      goto LABEL_3;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v15[0]) = 0;
    TranscriptRecordPayload = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload((int)xmmword_180386400);
    v7 = (wchar_t *)&qword_1803873E0;
    if ( (unsigned __int64)qword_1803873F8 >= 8 )
      v7 = (wchar_t *)qword_1803873E0;
    v13[0] = v7;
    v13[1] = (wchar_t *)qword_1803873F0;
    Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
      v6,
      TranscriptRecordPayload,
      2,
      0,
      (__int64)v13,
      0,
      0);
    if ( TranscriptRecordPayload >= 0 )
    {
      v13[0] = 0LL;
      v10 = (const wchar_t *)v15;
      if ( si128.m128i_i64[1] >= 8uLL )
        v10 = v15[0];
      v11 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(v13, v10);
      TranscriptRecordPayload = v11;
      if ( v11 >= 0 )
      {
        *a3 = v13[0];
        TranscriptRecordPayload = 0;
        goto LABEL_16;
      }
      v8 = (unsigned int)v11;
      v9 = 3458LL;
    }
    else
    {
      v8 = (unsigned int)TranscriptRecordPayload;
      v9 = 3455LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
LABEL_16:
    std::wstring::_Tidy_deallocate((__int64)v15);
    return (unsigned int)TranscriptRecordPayload;
  }
  v5 = 3443LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)TranscriptRecordPayload);
  return (unsigned int)TranscriptRecordPayload;
}
