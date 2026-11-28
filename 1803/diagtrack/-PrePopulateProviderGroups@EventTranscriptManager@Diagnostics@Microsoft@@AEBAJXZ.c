/*
 * XREFs of ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B0E54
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
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18008C10C (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18009C738 (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v2; // ebx
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  _QWORD *v7; // r15
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  __int128 *v27; // rdx
  int v28; // eax
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  LPCSTR psz[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v33[16]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v34[8]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v35[128]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v36[104]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v37[2]; // [rsp+148h] [rbp+40h] BYREF
  char v38; // [rsp+158h] [rbp+50h]
  __int128 v39; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v40; // [rsp+180h] [rbp+78h]
  _QWORD v41[4]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v42[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD pData[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v44[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  psz[1] = (LPCSTR)-2LL;
  if ( *((_QWORD *)this + 185) )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v33);
    v3 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(pData, (__int64)&s_ariaGroupId, 0);
    v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v42, (__int64)&s_officeGroupId, 0);
    v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v41, (__int64)&s_microsoftWlanTelemetryGroupId, 0);
    v6 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v37, (__int64)&s_WindowsCoreTelemetryGroupId, 0);
    v7 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(&v39, (__int64)&s_microsoftTelemetryGroupId, 0);
    v8 = std::operator<<<std::char_traits<char>>(
           (__int64)v34,
           (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v9 = v7[2];
    if ( v7[3] >= 0x10uLL )
      v7 = (_QWORD *)*v7;
    v10 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v8, (__int64)v7, v9);
    v11 = std::operator<<<std::char_traits<char>>(v10, (__int64)"');");
    v12 = std::operator<<<std::char_traits<char>>(v11, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v13 = v6[2];
    if ( v6[3] >= 0x10uLL )
      v6 = (_QWORD *)*v6;
    v14 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v12, (__int64)v6, v13);
    v15 = std::operator<<<std::char_traits<char>>(v14, (__int64)"');");
    v16 = std::operator<<<std::char_traits<char>>(v15, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v17 = v5[2];
    if ( v5[3] >= 0x10uLL )
      v5 = (_QWORD *)*v5;
    v18 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v16, (__int64)v5, v17);
    v19 = std::operator<<<std::char_traits<char>>(v18, (__int64)"');");
    v20 = std::operator<<<std::char_traits<char>>(v19, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v21 = v4[2];
    if ( v4[3] >= 0x10uLL )
      v4 = (_QWORD *)*v4;
    v22 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v20, (__int64)v4, v21);
    v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)"');");
    v24 = std::operator<<<std::char_traits<char>>(v23, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v25 = v3[2];
    if ( v3[3] >= 0x10uLL )
      v3 = (_QWORD *)*v3;
    v26 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v24, (__int64)v3, v25);
    std::operator<<<std::char_traits<char>>(v26, (__int64)"');");
    std::string::_Tidy_deallocate((__int64)&v39);
    std::string::_Tidy_deallocate((__int64)v37);
    std::string::_Tidy_deallocate((__int64)v41);
    std::string::_Tidy_deallocate((__int64)v42);
    std::string::_Tidy_deallocate((__int64)pData);
    psz[0] = 0LL;
    v37[0] = this;
    v37[1] = psz;
    v38 = 1;
    std::stringbuf::str((__int64)v35, &v39);
    v27 = &v39;
    if ( v40 >= 0x10 )
      v27 = (__int128 *)v39;
    v28 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 6) + 440LL))(
            *((_QWORD *)this + 185),
            v27,
            0LL,
            0LL,
            psz);
    v2 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v28);
    std::string::_Tidy_deallocate((__int64)&v39);
    if ( v2 >= 0 )
    {
      v2 = 0;
    }
    else if ( (unsigned int)hProvider > 2
           && (qword_1802D0100 & 0x100000) != 0
           && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, psz[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238DFE, v29, v30, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 6) + 464LL))(psz[0]);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v36);
    std::ios::~ios<char,std::char_traits<char>>(v36);
  }
  else
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x749,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  return (unsigned int)v2;
}
