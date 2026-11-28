/*
 * XREFs of ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18022149C
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021FB90 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180004490 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180079380 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18007AF60 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18007D058 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18008BFF4 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180099B70 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1800AF25C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(struct sqlite3 **this)
{
  __int64 result; // rax
  __int64 v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdi
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdi
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 (__fastcall *v26)(struct sqlite3 *, void **, _QWORD, _QWORD, LPCSTR *); // rdi
  void **v27; // rdx
  int v28; // eax
  int v29; // edi
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  const char *v32; // r9
  LPCSTR psz[2]; // [rsp+30h] [rbp-1F8h] BYREF
  _BYTE v34[16]; // [rsp+40h] [rbp-1E8h] BYREF
  _BYTE v35[8]; // [rsp+50h] [rbp-1D8h] BYREF
  _BYTE v36[128]; // [rsp+58h] [rbp-1D0h] BYREF
  _BYTE v37[104]; // [rsp+D8h] [rbp-150h] BYREF
  void *v38[2]; // [rsp+140h] [rbp-E8h] BYREF
  char v39; // [rsp+150h] [rbp-D8h]
  void *v40[4]; // [rsp+160h] [rbp-C8h] BYREF
  void *v41[4]; // [rsp+180h] [rbp-A8h] BYREF
  void *v42[4]; // [rsp+1A0h] [rbp-88h] BYREF
  void *v43[4]; // [rsp+1C0h] [rbp-68h] BYREF
  void *pData[4]; // [rsp+1E0h] [rbp-48h] BYREF
  _BYTE v45[16]; // [rsp+200h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  psz[1] = (LPCSTR)-2LL;
  if ( this[215] )
  {
    try
    {
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v34);
      v3 = std::operator<<<std::char_traits<char>>(
             (__int64)v35,
             (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(pData, (__int64)&s_microsoftTelemetryGroupId, 0);
      v5 = std::operator<<<char>(v3, v4);
      v6 = std::operator<<<std::char_traits<char>>(v5, (__int64)"');");
      v7 = std::operator<<<std::char_traits<char>>(v6, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v8 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v43, (__int64)&s_WindowsCoreTelemetryGroupId, 0);
      v9 = std::operator<<<char>(v7, v8);
      v10 = std::operator<<<std::char_traits<char>>(v9, (__int64)"');");
      v11 = std::operator<<<std::char_traits<char>>(v10, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v42, (__int64)&s_microsoftWlanTelemetryGroupId, 0);
      v13 = std::operator<<<char>(v11, v12);
      v14 = std::operator<<<std::char_traits<char>>(v13, (__int64)"');");
      v15 = std::operator<<<std::char_traits<char>>(v14, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v16 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v41, (__int64)&s_officeGroupId, 0);
      v17 = std::operator<<<char>(v15, v16);
      v18 = std::operator<<<std::char_traits<char>>(v17, (__int64)"');");
      v19 = std::operator<<<std::char_traits<char>>(v18, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v20 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v38, (__int64)&s_ariaGroupId, 0);
      v21 = std::operator<<<char>(v19, v20);
      v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)"');");
      v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v24 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v40, (__int64)&GUID_NULL, 0);
      v25 = std::operator<<<char>(v23, v24);
      std::operator<<<std::char_traits<char>>(v25, (__int64)"');");
      std::string::~string(v40);
      std::string::~string(v38);
      std::string::~string(v41);
      std::string::~string(v42);
      std::string::~string(v43);
      std::string::~string(pData);
      psz[0] = 0LL;
      v38[0] = this;
      v38[1] = psz;
      v39 = 1;
      v26 = (__int64 (__fastcall *)(struct sqlite3 *, void **, _QWORD, _QWORD, LPCSTR *))*((_QWORD *)this[7] + 55);
      std::stringbuf::str((__int64)v36, (__int64)v40);
      v27 = v40;
      if ( v40[3] >= (void *)0x10 )
        v27 = (void **)v40[0];
      v28 = v26(this[215], v27, 0LL, 0LL, psz);
      v29 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v28,
              this[215]);
      std::string::~string(v40);
      if ( v29 >= 0 )
      {
        (*((void (__fastcall **)(LPCSTR))this[7] + 58))(psz[0]);
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v37);
        std::ios::~ios<char,std::char_traits<char>>(v37);
        result = 0LL;
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, psz[0]);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E9D88, v30, v31, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        (*((void (__fastcall **)(LPCSTR))this[7] + 58))(psz[0]);
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v37);
        std::ios::~ios<char,std::char_traits<char>>(v37);
        result = (unsigned int)v29;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x9CC,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                             v32);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9AF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
