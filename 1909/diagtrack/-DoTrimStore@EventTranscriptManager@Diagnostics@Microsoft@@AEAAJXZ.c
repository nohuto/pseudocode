/*
 * XREFs of ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021AAB0
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225E30 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_f95a169548d34235f26a697ac16334ff___::_lambda_call__lambda_f95a169548d34235f26a697ac16334ff___ @ 0x180029480 (wil--details--lambda_call__lambda_f95a169548d34235f26a697ac16334ff___--_lambda_call__lambda_f95a.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180079380 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18007AF60 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18007D058 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18008BFF4 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 result; // rax
  int v3; // esi
  int v4; // eax
  int v5; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  float v8; // xmm0_4
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD, _QWORD *, _QWORD, _QWORD, LPCSTR *); // rdi
  _QWORD *v12; // rdx
  int v13; // eax
  int v14; // edi
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  const GUID *v17; // r8
  const GUID *v18; // r9
  LPCSTR psz; // [rsp+30h] [rbp-178h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v20; // [rsp+38h] [rbp-170h] BYREF
  LPCSTR *p_psz; // [rsp+40h] [rbp-168h]
  char v22; // [rsp+48h] [rbp-160h]
  __int64 v23; // [rsp+50h] [rbp-158h]
  _BYTE v24[16]; // [rsp+60h] [rbp-148h] BYREF
  _BYTE v25[8]; // [rsp+70h] [rbp-138h] BYREF
  _BYTE v26[128]; // [rsp+78h] [rbp-130h] BYREF
  _BYTE v27[104]; // [rsp+F8h] [rbp-B0h] BYREF
  _QWORD pData[4]; // [rsp+160h] [rbp-48h] BYREF
  _BYTE v29[16]; // [rsp+180h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v23 = -2LL;
  if ( !*((_BYTE *)this + 1716) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC02,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 1714) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC03,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80004004LL);
    return 2147500036LL;
  }
  try
  {
    v3 = 0;
    v20 = this;
    LOBYTE(p_psz) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 227));
    if ( v4 == 100 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 232LL))(*((_QWORD *)this + 227), 0LL);
      goto LABEL_9;
    }
    v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v4, *((struct sqlite3 **)this + 215));
    v6 = v5;
    if ( v5 >= 0 )
    {
LABEL_9:
      wil::details::lambda_call__lambda_f95a169548d34235f26a697ac16334ff___::_lambda_call__lambda_f95a169548d34235f26a697ac16334ff___((__int64)&v20);
      v8 = (float)((float)v3 / 100.0) * 20.0;
      if ( !(int)v8 )
        return 0LL;
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v24);
      v9 = std::operator<<<std::char_traits<char>>(
             (__int64)v25,
             (__int64)"DELETE FROM events_persisted WHERE rowid IN(SELECT rowid FROM events_persisted ORDER BY ROWID ASC LIMIT ");
      v10 = std::ostream::operator<<(v9, (unsigned int)(int)v8);
      std::operator<<<std::char_traits<char>>(v10, (__int64)");");
      psz = 0LL;
      v20 = this;
      p_psz = &psz;
      v22 = 1;
      v11 = *(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 7) + 440LL);
      std::stringbuf::str((__int64)v26, (__int64)pData);
      v12 = pData;
      if ( pData[3] >= 0x10uLL )
        v12 = (_QWORD *)pData[0];
      v13 = v11(*((_QWORD *)this + 215), v12, 0LL, 0LL, &psz);
      v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              this,
              v13,
              *((struct sqlite3 **)this + 215));
      std::string::_Tidy_deallocate((__int64)pData);
      if ( v14 >= 0 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E9C72, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz);
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v27);
        std::ios::~ios<char,std::char_traits<char>>(v27);
        return 0LL;
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v29, psz);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E9C29, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz);
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v27);
        std::ios::~ios<char,std::char_traits<char>>(v27);
        return (unsigned int)v14;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
    wil::details::lambda_call__lambda_f95a169548d34235f26a697ac16334ff___::_lambda_call__lambda_f95a169548d34235f26a697ac16334ff___((__int64)&v20);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC3B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v7);
  }
  return result;
}
