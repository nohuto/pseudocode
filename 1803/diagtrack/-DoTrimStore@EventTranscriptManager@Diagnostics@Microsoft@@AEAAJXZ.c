/*
 * XREFs of ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801ADFE8
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B38E0 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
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
 *     _lambda_183d1ac738d942b1e971b99df166b724_::operator() @ 0x1801AB46C (_lambda_183d1ac738d942b1e971b99df166b724_--operator().c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  unsigned int v2; // ebx
  int v3; // esi
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 *v10; // rdx
  int v11; // eax
  const GUID *v12; // r8
  const GUID *v13; // r9
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  LPCSTR psz_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  _BYTE v19[16]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v21[128]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v22[104]; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v23; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v24; // [rsp+170h] [rbp+68h]
  __int128 v25; // [rsp+178h] [rbp+70h] BYREF
  char v26; // [rsp+188h] [rbp+80h]
  _BYTE v27[16]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v18 = -2LL;
  if ( !*((_BYTE *)this + 1476) )
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x970,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return v2;
  }
  v3 = 0;
  *(_QWORD *)&v23 = 0LL;
  psz_8[0] = (LPCSTR)this;
  psz_8[1] = (LPCSTR)&v23;
  v25 = *(_OWORD *)psz_8;
  v26 = 1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int128 *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
         *((_QWORD *)this + 185),
         "SELECT COUNT(*) FROM events_persisted;",
         0xFFFFFFFFLL,
         &v23,
         0LL);
  v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v4);
  v2 = v5;
  if ( v5 < 0 )
  {
    v6 = 2427LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
    v26 = 0;
    lambda_183d1ac738d942b1e971b99df166b724_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)&v25);
    return v2;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(v23);
  if ( v7 == 100 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 6) + 232LL))(v23, 0LL);
  }
  else
  {
    v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v7);
    v2 = v5;
    if ( v5 < 0 )
    {
      v6 = 2436LL;
      goto LABEL_16;
    }
  }
  v26 = 0;
  lambda_183d1ac738d942b1e971b99df166b724_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)&v25);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v19);
  v8 = std::operator<<<std::char_traits<char>>(
         (__int64)v20,
         (__int64)"DELETE FROM events_persisted WHERE rowid IN(SELECT rowid FROM events_persisted ORDER BY ROWID ASC LIMIT ");
  v9 = std::ostream::operator<<(v8, (unsigned int)(int)((double)v3 / 100.0 * 20.0));
  std::operator<<<std::char_traits<char>>(v9, (__int64)");");
  psz_8[0] = 0LL;
  *(_QWORD *)&v23 = this;
  *((_QWORD *)&v23 + 1) = psz_8;
  v25 = v23;
  v26 = 1;
  std::stringbuf::str((__int64)v21, &v23);
  v10 = &v23;
  if ( v24 >= 0x10 )
    v10 = (__int128 *)v23;
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 6) + 440LL))(
          *((_QWORD *)this + 185),
          v10,
          0LL,
          0LL,
          psz_8);
  v2 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v11);
  std::string::_Tidy_deallocate((__int64)&v23);
  if ( (v2 & 0x80000000) == 0 )
  {
    if ( (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x100000) != 0
      && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238D04, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)&v25);
    }
    v2 = 0;
  }
  else if ( (unsigned int)hProvider > 2
         && (qword_1802D0100 & 0x100000) != 0
         && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v27, psz_8[0]);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238D36, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)&v25);
  }
  (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 6) + 464LL))(psz_8[0]);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v22);
  std::ios::~ios<char,std::char_traits<char>>(v22);
  return v2;
}
