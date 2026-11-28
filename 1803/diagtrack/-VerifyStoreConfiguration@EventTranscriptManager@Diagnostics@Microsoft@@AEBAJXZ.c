/*
 * XREFs of ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3F84
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AFE2C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18002D2D8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     _lambda_34521b84e23d331befd2480c72c2992c_::operator() @ 0x1801AB554 (_lambda_34521b84e23d331befd2480c72c2992c_--operator().c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  char v4; // di
  unsigned int v5; // eax
  _BYTE *v6; // rax
  size_t v7; // r8
  LPCSTR *v8; // rcx
  bool v9; // cf
  unsigned __int8 v10; // al
  unsigned __int8 v11; // al
  int v12; // eax
  const CHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  unsigned int v16; // eax
  const GUID *v17; // r8
  const GUID *v18; // r9
  int v19; // eax
  unsigned int v20; // eax
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // eax
  int v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v31[2]; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v32[3]; // [rsp+70h] [rbp-98h] BYREF
  char v33; // [rsp+A0h] [rbp-68h]
  LPCSTR psz[2]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  __int128 v36; // [rsp+C8h] [rbp-40h]
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  int *v38; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v39; // [rsp+100h] [rbp-8h]
  const char *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v31[1] = -2LL;
  v2 = *((_QWORD *)this + 185);
  if ( v2 )
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31[0] = 0LL;
    psz[0] = (LPCSTR)this;
    psz[1] = (LPCSTR)&v27;
    si128.m128i_i64[0] = (__int64)&v28;
    si128.m128i_i64[1] = (__int64)&v29;
    *(_QWORD *)&v36 = &v30;
    *((_QWORD *)&v36 + 1) = v31;
    v32[0] = *(_OWORD *)psz;
    v32[1] = si128;
    v32[2] = v36;
    v4 = 1;
    v33 = 1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(psz[0]) = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
           v2,
           "PRAGMA journal_mode;",
           0xFFFFFFFFLL,
           &v27,
           0LL);
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v5) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 6) + 752LL))(v27) == 100 )
    {
      v6 = (_BYTE *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 6) + 288LL))(v27, 0LL);
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      std::string::assign((void **)psz, v6, v7);
    }
    v8 = psz;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v8 = (LPCSTR *)psz[0];
    if ( si128.m128i_i64[0] == 3 )
    {
      v9 = *(_BYTE *)v8 < aWal[0];
      if ( *(_BYTE *)v8 == aWal[0]
        && (v10 = *((_BYTE *)v8 + 1), v9 = v10 < (unsigned int)aWal[1], v10 == aWal[1])
        && (v11 = *((_BYTE *)v8 + 2), v9 = v11 < (unsigned int)aWal[2], v11 == aWal[2]) )
      {
        v12 = 0;
      }
      else
      {
        v12 = v9 ? -1 : 1;
      }
      if ( !v12 )
        v4 = 0;
    }
    if ( v4 )
    {
      if ( (unsigned int)hProvider > 5
        && (qword_1802D0100 & 0x100000) != 0
        && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
      {
        v13 = (const CHAR *)psz;
        if ( si128.m128i_i64[1] >= 0x10uLL )
          v13 = psz[0];
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v38, v13);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238E52, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      v25 = -1;
      v16 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
              *((_QWORD *)this + 185),
              "PRAGMA journal_size_limit;",
              0xFFFFFFFFLL,
              &v28,
              0LL);
      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16) >= 0
        && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 6) + 752LL))(v28) == 100 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 6) + 224LL))(v28, 0LL);
        v25 = v19;
      }
      else
      {
        v19 = v25;
      }
      if ( v19 )
      {
        if ( (unsigned int)hProvider > 5
          && (qword_1802D0100 & 0x100000) != 0
          && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
        {
          v38 = &v25;
          v39 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238F39, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else
      {
        v26 = -1;
        v20 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
                *((_QWORD *)this + 185),
                "PRAGMA user_version;",
                0xFFFFFFFFLL,
                &v29,
                0LL);
        if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v20) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 6) + 752LL))(v29) == 100 )
        {
          v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 6) + 224LL))(v29, 0LL);
          v26 = v23;
        }
        else
        {
          v23 = v26;
        }
        if ( v23 == 7 )
        {
          v3 = 0;
          goto LABEL_45;
        }
        if ( (unsigned int)hProvider > 5
          && (qword_1802D0100 & 0x100000) != 0
          && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
        {
          v38 = &v26;
          v39 = 4LL;
          v40 = L"\a";
          v41 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238EDF, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    v3 = -2147467259;
LABEL_45:
    std::string::_Tidy_deallocate((__int64)psz);
    v33 = 0;
    lambda_34521b84e23d331befd2480c72c2992c_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)v32);
    return v3;
  }
  v3 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6EB,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x8000FFFFLL);
  return v3;
}
