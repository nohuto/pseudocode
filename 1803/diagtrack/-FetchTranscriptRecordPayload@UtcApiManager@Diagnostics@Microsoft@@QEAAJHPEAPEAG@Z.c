/*
 * XREFs of ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEAG@Z @ 0x1800BB628
 * Callers:
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x18017E650 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000D0C4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AEBFC (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordPayload(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int TranscriptRecordPayload; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbx
  void *Src[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = RpcClientCapabilityCheck(L"telemetryData");
  if ( (v4 & 0x80000000) == 0 )
  {
    if ( !a3 )
    {
      v4 = -2147024809;
      v5 = 3002LL;
      goto LABEL_3;
    }
    v13 = 0LL;
    v14 = 7LL;
    LOWORD(Src[0]) = 0;
    TranscriptRecordPayload = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload(*((int *)&xmmword_1802D6898 + 2));
    v4 = TranscriptRecordPayload;
    if ( TranscriptRecordPayload >= 0 )
    {
      v9 = (unsigned __int16 *)operator new[](2 * v13 + 2, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        memcpy_0(v9, Src, 2 * v13 + 2);
        *a3 = v10;
        v4 = 0;
        goto LABEL_12;
      }
      v4 = -2147024882;
      v7 = 2147942414LL;
      v8 = 3011LL;
    }
    else
    {
      v7 = (unsigned int)TranscriptRecordPayload;
      v8 = 3006LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
LABEL_12:
    std::wstring::~wstring((unsigned __int64 *)Src);
    return v4;
  }
  v5 = 2998LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v4);
  return v4;
}
