/*
 * XREFs of ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180221A58
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021ACD0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___::_lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___ @ 0x18001EDC4 (wil--details--lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___--_lambda_call__lambda_0395.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180035178 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     _TlgCreateSz @ 0x18003C780 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rcx
  __int64 result; // rax
  int v4; // eax
  _BYTE *v5; // rax
  size_t v6; // r8
  LPCSTR *v7; // rcx
  bool v8; // cf
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const GUID *v14; // r8
  const GUID *v15; // r9
  const char *v16; // r9
  int v17; // eax
  int v18; // eax
  const GUID *v19; // r8
  const GUID *v20; // r9
  const CHAR *v21; // rdx
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  int v24; // [rsp+30h] [rbp-F8h] BYREF
  int v25; // [rsp+34h] [rbp-F4h] BYREF
  __int64 v26; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-D0h] BYREF
  _OWORD v31[3]; // [rsp+60h] [rbp-C8h] BYREF
  char v32; // [rsp+90h] [rbp-98h]
  __int64 v33; // [rsp+98h] [rbp-90h]
  LPCSTR psz[2]; // [rsp+A0h] [rbp-88h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-78h]
  __int128 v36; // [rsp+C0h] [rbp-68h]
  _BYTE pData[32]; // [rsp+D0h] [rbp-58h] BYREF
  int *v38; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-30h]
  const char *v40; // [rsp+100h] [rbp-28h]
  __int64 v41; // [rsp+108h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v33 = -2LL;
  v2 = *((_QWORD *)this + 215);
  if ( v2 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    psz[0] = (LPCSTR)this;
    psz[1] = (LPCSTR)&v26;
    si128.m128i_i64[0] = (__int64)&v27;
    si128.m128i_i64[1] = (__int64)&v28;
    *(_QWORD *)&v36 = &v29;
    *((_QWORD *)&v36 + 1) = &v30;
    v31[0] = *(_OWORD *)psz;
    v31[1] = si128;
    v31[2] = v36;
    v32 = 1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(psz[0]) = 0;
    try
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)this + 7) + 928LL))(v2);
      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                  this,
                  v4,
                  *((struct sqlite3 **)this + 215)) >= 0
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
        || ((v8 = *(_BYTE *)v7 < aWal_0[0], *(_BYTE *)v7 != aWal_0[0])
         || (v9 = *((_BYTE *)v7 + 1), v8 = v9 < (unsigned int)aWal_0[1], v9 != aWal_0[1])
         || (v10 = *((_BYTE *)v7 + 2), v8 = v10 < (unsigned int)aWal_0[2], v10 != aWal_0[2])
          ? (v11 = v8 ? -1 : 1)
          : (v11 = 0),
            v11) )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v21 = (const CHAR *)psz;
          if ( si128.m128i_i64[1] >= 0x10uLL )
            v21 = psz[0];
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v38, v21);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E336D, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x970,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x80004005LL);
        std::string::_Tidy_deallocate((__int64)psz);
        wil::details::lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___::_lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___((__int64)v31);
        result = 2147500037LL;
      }
      else
      {
        v25 = -1;
        v12 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
                *((_QWORD *)this + 215),
                "PRAGMA journal_size_limit;",
                0xFFFFFFFFLL,
                &v27,
                0LL);
        if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                    this,
                    v12,
                    *((struct sqlite3 **)this + 215)) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 7) + 752LL))(v27) == 100 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 7) + 224LL))(v27, 0LL);
          v25 = v13;
        }
        else
        {
          v13 = v25;
        }
        if ( v13 )
        {
          if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          {
            v38 = &v25;
            v39 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E33B5, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x986,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x80004005LL);
          std::string::_Tidy_deallocate((__int64)psz);
          wil::details::lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___::_lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___((__int64)v31);
          result = 2147500037LL;
        }
        else
        {
          v24 = -1;
          v17 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 7)
                                                                                            + 928LL))(
                  *((_QWORD *)this + 215),
                  "PRAGMA user_version;",
                  0xFFFFFFFFLL,
                  &v28,
                  0LL);
          if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                      this,
                      v17,
                      *((struct sqlite3 **)this + 215)) >= 0
            && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 7) + 752LL))(v28) == 100 )
          {
            v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 7) + 224LL))(v28, 0LL);
            v24 = v18;
          }
          else
          {
            v18 = v24;
          }
          if ( v18 == 10 )
          {
            std::string::_Tidy_deallocate((__int64)psz);
            wil::details::lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___::_lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___((__int64)v31);
            result = 0LL;
          }
          else
          {
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v38 = &v24;
              v39 = 4LL;
              v40 = L"\n";
              v41 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E327A, v19, v20, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x99C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x80004005LL);
            std::string::_Tidy_deallocate((__int64)psz);
            wil::details::lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___::_lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___((__int64)v31);
            result = 2147500037LL;
          }
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x99F,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                             v16);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
