/*
 * XREFs of ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3588
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AFE2C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180044458 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180046560 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180046FD0 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18004AA0C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration(CHAR *this)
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
  __int128 *p_pData; // rdx
  int v13; // eax
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  LPCSTR psz[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPCSTR *v17; // [rsp+48h] [rbp-C0h]
  __int64 v18; // [rsp+50h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  _BYTE v20[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v21[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v22[128]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v23[104]; // [rsp+100h] [rbp-8h] BYREF
  __int128 pData; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v25; // [rsp+180h] [rbp+78h]
  _BYTE v26[16]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v19 = -2LL;
  if ( this[1475] )
  {
    psz[0] = 0LL;
    psz[1] = this;
    v17 = psz;
    LOBYTE(v18) = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 6) + 440LL))(
           *((_QWORD *)this + 185),
           "PRAGMA journal_mode = WAL;",
           0LL,
           0LL,
           psz);
    v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
           (Microsoft::Diagnostics::EventTranscriptManager *)this,
           v3);
    if ( v4 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 6) + 440LL))(
             *((_QWORD *)this + 185),
             "PRAGMA journal_size_limit = 0;",
             0LL,
             0LL,
             psz);
      v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             v7);
      if ( v4 >= 0 )
      {
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v20);
        v10 = std::operator<<<std::char_traits<char>>((__int64)v21, (__int64)"PRAGMA user_version = ");
        v11 = std::ostream::operator<<(v10, 7LL);
        std::operator<<<std::char_traits<char>>(v11, (__int64)";");
        std::stringbuf::str((__int64)v22, &pData);
        p_pData = &pData;
        if ( v25 >= 0x10 )
          p_pData = (__int128 *)pData;
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 6) + 440LL))(
                *((_QWORD *)this + 185),
                p_pData,
                0LL,
                0LL,
                psz);
        v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
               (Microsoft::Diagnostics::EventTranscriptManager *)this,
               v13);
        std::string::_Tidy_deallocate((__int64)&pData);
        if ( v4 >= 0 )
        {
          v4 = 0;
        }
        else if ( (unsigned int)hProvider > 2
               && (qword_1802D0100 & 0x100000) != 0
               && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, psz[0]);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238E9A, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v23);
        std::ios::~ios<char,std::char_traits<char>>(v23);
      }
      else if ( (unsigned int)hProvider > 2
             && (qword_1802D0100 & 0x100000) != 0
             && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, psz[0]);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238FC0, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
      }
    }
    else if ( (unsigned int)hProvider > 2
           && (qword_1802D0100 & 0x100000) != 0
           && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, psz[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238F84, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 6) + 464LL))(psz[0]);
    return (unsigned int)v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6AC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
