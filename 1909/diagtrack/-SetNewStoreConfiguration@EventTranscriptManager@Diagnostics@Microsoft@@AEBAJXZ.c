/*
 * XREFs of ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180225A30
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021FB90 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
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

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v3; // eax
  int v4; // edi
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // eax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 (__fastcall *v12)(_QWORD, _QWORD *, _QWORD, _QWORD, LPCSTR *); // rdi
  _QWORD *v13; // rdx
  int v14; // eax
  int v15; // edi
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  LPCSTR psz[3]; // [rsp+30h] [rbp-178h] BYREF
  char v19; // [rsp+48h] [rbp-160h]
  __int64 v20; // [rsp+50h] [rbp-158h]
  _BYTE v21[16]; // [rsp+60h] [rbp-148h] BYREF
  _BYTE v22[8]; // [rsp+70h] [rbp-138h] BYREF
  _BYTE v23[128]; // [rsp+78h] [rbp-130h] BYREF
  _BYTE v24[104]; // [rsp+F8h] [rbp-B0h] BYREF
  _QWORD pData[4]; // [rsp+160h] [rbp-48h] BYREF
  _BYTE v26[16]; // [rsp+180h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v20 = -2LL;
  if ( !*((_BYTE *)this + 1715) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  psz[0] = 0LL;
  psz[1] = (LPCSTR)this;
  psz[2] = (LPCSTR)psz;
  v19 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 7) + 440LL))(
         *((_QWORD *)this + 215),
         "PRAGMA journal_mode = WAL;",
         0LL,
         0LL,
         psz);
  v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v3, *((struct sqlite3 **)this + 215));
  if ( v4 < 0 )
  {
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, psz[0]);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E9F54, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
LABEL_7:
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz[0]);
    return (unsigned int)v4;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 7) + 440LL))(
         *((_QWORD *)this + 215),
         "PRAGMA journal_size_limit = 0;",
         0LL,
         0LL,
         psz);
  v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v7, *((struct sqlite3 **)this + 215));
  if ( v4 < 0 )
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, psz[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E9F0E, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    goto LABEL_7;
  }
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v21);
  v10 = std::operator<<<std::char_traits<char>>((__int64)v22, (__int64)"PRAGMA user_version = ");
  v11 = std::ostream::operator<<(v10, 10LL);
  std::operator<<<std::char_traits<char>>(v11, (__int64)";");
  v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 7) + 440LL);
  std::stringbuf::str((__int64)v23, (__int64)pData);
  v13 = pData;
  if ( pData[3] >= 0x10uLL )
    v13 = (_QWORD *)pData[0];
  v14 = v12(*((_QWORD *)this + 215), v13, 0LL, 0LL, psz);
  v15 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v14, *((struct sqlite3 **)this + 215));
  std::string::_Tidy_deallocate((__int64)pData);
  if ( v15 >= 0 )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v24);
    std::ios::~ios<char,std::char_traits<char>>(v24);
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz[0]);
    return 0LL;
  }
  else
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, psz[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E9DDC, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v24);
    std::ios::~ios<char,std::char_traits<char>>(v24);
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz[0]);
    return (unsigned int)v15;
  }
}
