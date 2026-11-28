/*
 * XREFs of ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020FD7C
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020AF34 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___::_ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___ @ 0x180026848 (wil--details--ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___--_ScopeExitFn__lambda_72aa.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  unsigned int v4; // eax
  _BYTE *v5; // rax
  size_t v6; // r8
  LPCSTR *v7; // rcx
  bool v8; // cf
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned int v16; // eax
  int v17; // eax
  const GUID *v18; // r8
  const GUID *v19; // r9
  const CHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  int v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v31[3]; // [rsp+70h] [rbp-98h] BYREF
  char v32; // [rsp+A0h] [rbp-68h]
  LPCSTR psz[2]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  __int128 v35; // [rsp+C8h] [rbp-40h]
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  int *v37; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v38; // [rsp+100h] [rbp-8h]
  const char *v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v30[1] = -2LL;
  v2 = *((_QWORD *)this + 187);
  v3 = 0;
  if ( v2 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30[0] = 0LL;
    psz[0] = (LPCSTR)this;
    psz[1] = (LPCSTR)&v26;
    si128.m128i_i64[0] = (__int64)&v27;
    si128.m128i_i64[1] = (__int64)&v28;
    *(_QWORD *)&v35 = &v29;
    *((_QWORD *)&v35 + 1) = v30;
    v31[0] = *(_OWORD *)psz;
    v31[1] = si128;
    v31[2] = v35;
    v32 = 1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(psz[0]) = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
           v2,
           "PRAGMA journal_mode;",
           0xFFFFFFFFLL,
           &v26,
           0LL);
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v4) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 7) + 752LL))(v26) == 100 )
    {
      v5 = (_BYTE *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 7) + 288LL))(v26, 0LL);
      v6 = -1LL;
      do
        ++v6;
      while ( v5[v6] );
      std::string::assign((void **)psz, v5, v6);
    }
    v7 = psz;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v7 = (LPCSTR *)psz[0];
    if ( si128.m128i_i64[0] != 3
      || ((v8 = *(_BYTE *)v7 < aWal[0], *(_BYTE *)v7 != aWal[0])
       || (v9 = *((_BYTE *)v7 + 1), v8 = v9 < (unsigned int)aWal[1], v9 != aWal[1])
       || (v10 = *((_BYTE *)v7 + 2), v8 = v10 < (unsigned int)aWal[2], v10 != aWal[2])
        ? (v11 = v8 ? -1 : 1)
        : (v11 = 0),
          v11) )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v20 = (const CHAR *)psz;
        if ( si128.m128i_i64[1] >= 0x10uLL )
          v20 = psz[0];
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v37, v20);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BB151, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      v24 = -1;
      v12 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
              *((_QWORD *)this + 187),
              "PRAGMA journal_size_limit;",
              0xFFFFFFFFLL,
              &v27,
              0LL);
      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v12) >= 0
        && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 7) + 752LL))(v27) == 100 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 7) + 224LL))(v27, 0LL);
        v24 = v13;
      }
      else
      {
        v13 = v24;
      }
      if ( v13 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v37 = &v24;
          v38 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BB199, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else
      {
        v25 = -1;
        v16 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
                *((_QWORD *)this + 187),
                "PRAGMA user_version;",
                0xFFFFFFFFLL,
                &v28,
                0LL);
        if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 7) + 752LL))(v28) == 100 )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 7) + 224LL))(v28, 0LL);
          v25 = v17;
        }
        else
        {
          v17 = v25;
        }
        if ( v17 == 8 )
          goto LABEL_39;
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v37 = &v25;
          v38 = 4LL;
          v39 = L"\b";
          v40 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BB05E, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    v3 = -2147467259;
LABEL_39:
    std::string::_Tidy_deallocate((__int64)psz);
    wil::details::ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___::_ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___((__int64)v31);
    return v3;
  }
  v3 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x762,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x8000FFFFLL);
  return v3;
}
