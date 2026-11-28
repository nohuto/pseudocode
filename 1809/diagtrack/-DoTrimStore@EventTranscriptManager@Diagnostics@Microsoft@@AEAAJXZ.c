/*
 * XREFs of ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180208E88
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F5B4 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___::_ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___ @ 0x1800267A8 (wil--details--ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___--_ScopeExitFn__lambda_409b.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18004AFF8 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18004B900 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18004C418 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180051000 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore(CHAR *this)
{
  int v2; // ebx
  int v3; // esi
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rax
  __int128 *p_pData; // rdx
  int v8; // eax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // eax
  const GUID *v12; // r8
  const GUID *v13; // r9
  LPCSTR psz[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPCSTR *v16; // [rsp+48h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  _BYTE v19[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v20[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v21[128]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v22[104]; // [rsp+100h] [rbp-8h] BYREF
  __int128 pData; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v24; // [rsp+180h] [rbp+78h]
  _BYTE v25[16]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v18 = -2LL;
  if ( this[1492] )
  {
    v3 = 0;
    psz[1] = this;
    LOBYTE(v16) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 199));
    if ( v4 == 100 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 232LL))(*((_QWORD *)this + 199), 0LL);
    }
    else
    {
      v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v4);
      v2 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA05,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11);
        wil::details::ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___::_ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___((__int64)&psz[1]);
        return (unsigned int)v2;
      }
    }
    wil::details::ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___::_ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___((__int64)&psz[1]);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v19);
    v5 = std::operator<<<std::char_traits<char>>(
           (__int64)v20,
           (__int64)"DELETE FROM events_persisted WHERE rowid IN(SELECT rowid FROM events_persisted ORDER BY ROWID ASC LIMIT ");
    v6 = std::ostream::operator<<(v5, (unsigned int)(int)((double)v3 / 100.0 * 20.0));
    std::operator<<<std::char_traits<char>>(v6, (__int64)");");
    psz[0] = 0LL;
    psz[1] = this;
    v16 = psz;
    LOBYTE(v17) = 1;
    std::stringbuf::str((__int64)v21, &pData);
    p_pData = &pData;
    if ( v24 >= 0x10 )
      p_pData = (__int128 *)pData;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 7) + 440LL))(
           *((_QWORD *)this + 187),
           p_pData,
           0LL,
           0LL,
           psz);
    v2 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
           (Microsoft::Diagnostics::EventTranscriptManager *)this,
           v8);
    std::string::_Tidy_deallocate((__int64)&pData);
    if ( v2 >= 0 )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BAFAD, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
      v2 = 0;
    }
    else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v25, psz[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BAF64, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz[0]);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v22);
    std::ios::~ios<char,std::char_traits<char>>(v22);
  }
  else
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  return (unsigned int)v2;
}
