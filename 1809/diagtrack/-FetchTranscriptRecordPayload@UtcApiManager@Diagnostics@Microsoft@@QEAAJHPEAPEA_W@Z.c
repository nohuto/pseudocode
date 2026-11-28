/*
 * XREFs of ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEA_W@Z @ 0x1800E1C7C
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x1801D3910 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DBDC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ?CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCEE0 (-CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$ch.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180209AD8 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18020E41C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  __int64 *v7; // rax
  __int64 v8; // rdx
  size_t v9; // rdi
  wchar_t *v10; // rax
  wchar_t *v11; // rbx
  void **v12; // rdx
  int v14[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  void *Src[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]
  unsigned __int64 v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v15 = -2LL;
  *(_OWORD *)v14 = *(_OWORD *)&Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  TranscriptRecordPayload = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerCapability(
                              (__int64)this,
                              (__m128i *)v14);
  if ( TranscriptRecordPayload >= 0 )
  {
    if ( !a3 )
    {
      TranscriptRecordPayload = -2147024809;
      v5 = 3028LL;
      goto LABEL_3;
    }
    v17 = 0LL;
    v18 = 7LL;
    LOWORD(Src[0]) = 0;
    TranscriptRecordPayload = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload(xmmword_180345000);
    v7 = &qword_180345D30;
    if ( (unsigned __int64)qword_180345D48 >= 8 )
      v7 = (__int64 *)qword_180345D30;
    *(_QWORD *)v14 = v7;
    *(_QWORD *)&v14[2] = qword_180345D40;
    Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
      v6,
      TranscriptRecordPayload,
      2,
      0,
      (__int64)v14,
      0,
      0);
    if ( TranscriptRecordPayload >= 0 )
    {
      v9 = 2 * v17 + 2;
      v10 = (wchar_t *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        v12 = Src;
        if ( v18 >= 8 )
          v12 = (void **)Src[0];
        memcpy_0(v10, v12, v9);
        *a3 = v11;
        TranscriptRecordPayload = 0;
        goto LABEL_16;
      }
      TranscriptRecordPayload = -2147024882;
      v8 = 3041LL;
    }
    else
    {
      v8 = 3036LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptRecordPayload);
LABEL_16:
    std::wstring::~wstring((__int64)Src);
    return (unsigned int)TranscriptRecordPayload;
  }
  v5 = 3024LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)TranscriptRecordPayload);
  return (unsigned int)TranscriptRecordPayload;
}
