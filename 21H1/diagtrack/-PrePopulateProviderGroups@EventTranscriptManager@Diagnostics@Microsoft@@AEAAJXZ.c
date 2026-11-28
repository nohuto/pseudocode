/*
 * XREFs of ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025D728
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A3E4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18002D770 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18002E234 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18002E490 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1800798CC (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x1800BD550 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1801A0F8C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180259628 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v3; // rbx
  _QWORD *v4; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  _QWORD *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  _QWORD *v19; // rax
  unsigned __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  _QWORD *v24; // rax
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  _QWORD *v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // rax
  __int64 *v32; // rbx
  __int128 v33; // rax
  _BYTE v34[16]; // [rsp+30h] [rbp-1D8h] BYREF
  _BYTE v35[240]; // [rsp+40h] [rbp-1C8h] BYREF
  _OWORD v36[2]; // [rsp+130h] [rbp-D8h] BYREF
  char *v37[4]; // [rsp+150h] [rbp-B8h] BYREF
  char *v38[4]; // [rsp+170h] [rbp-98h] BYREF
  char *v39[4]; // [rsp+190h] [rbp-78h] BYREF
  char *v40[4]; // [rsp+1B0h] [rbp-58h] BYREF
  char *v41[4]; // [rsp+1D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  if ( *((_QWORD *)this + 236) )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v34);
    v3 = std::operator<<<std::char_traits<char>>(
           (__int64)v35,
           (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v37, (unsigned __int8 *)&s_microsoftTelemetryGroupId, 0);
    v5 = v4[2];
    if ( v4[3] >= 0x10uLL )
      v4 = (_QWORD *)*v4;
    v6 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v3, (__int64)v4, v5);
    v7 = std::operator<<<std::char_traits<char>>(v6, (__int64)"');");
    v8 = std::operator<<<std::char_traits<char>>(v7, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
           v41,
           (unsigned __int8 *)&s_WindowsCoreTelemetryGroupId,
           0);
    v10 = v9[2];
    if ( v9[3] >= 0x10uLL )
      v9 = (_QWORD *)*v9;
    v11 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v8, (__int64)v9, v10);
    v12 = std::operator<<<std::char_traits<char>>(v11, (__int64)"');");
    v13 = std::operator<<<std::char_traits<char>>(v12, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v14 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
            v40,
            (unsigned __int8 *)&s_microsoftWlanTelemetryGroupId,
            0);
    v15 = v14[2];
    if ( v14[3] >= 0x10uLL )
      v14 = (_QWORD *)*v14;
    v16 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v13, (__int64)v14, v15);
    v17 = std::operator<<<std::char_traits<char>>(v16, (__int64)"');");
    v18 = std::operator<<<std::char_traits<char>>(v17, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v19 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v39, (unsigned __int8 *)&s_officeGroupId, 0);
    v20 = v19[2];
    if ( v19[3] >= 0x10uLL )
      v19 = (_QWORD *)*v19;
    v21 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v18, (__int64)v19, v20);
    v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)"');");
    v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v24 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v38, (unsigned __int8 *)&s_ariaGroupId, 0);
    v25 = v24[2];
    if ( v24[3] >= 0x10uLL )
      v24 = (_QWORD *)*v24;
    v26 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v23, (__int64)v24, v25);
    v27 = std::operator<<<std::char_traits<char>>(v26, (__int64)"');");
    v28 = std::operator<<<std::char_traits<char>>(v27, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v29 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v36, (unsigned __int8 *)&GUID_NULL, 0);
    v30 = v29[2];
    if ( v29[3] >= 0x10uLL )
      v29 = (_QWORD *)*v29;
    v31 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v28, (__int64)v29, v30);
    std::operator<<<std::char_traits<char>>(v31, (__int64)"');");
    std::string::_Tidy_deallocate((char **)v36);
    std::string::_Tidy_deallocate(v38);
    std::string::_Tidy_deallocate(v39);
    std::string::_Tidy_deallocate(v40);
    std::string::_Tidy_deallocate(v41);
    std::string::_Tidy_deallocate(v37);
    v32 = (__int64 *)*((_QWORD *)this + 236);
    *(_QWORD *)&v33 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                        (__int64)v34,
                        (__int64)v37);
    *((_QWORD *)&v33 + 1) = *(_QWORD *)(v33 + 16);
    if ( *(_QWORD *)(v33 + 24) >= 0x10uLL )
      *(_QWORD *)&v33 = *(_QWORD *)v33;
    v36[0] = v33;
    Microsoft::Diagnostics::SqlConnection::Exec(v32, (__int64 *)v36);
    std::string::_Tidy_deallocate(v37);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v34);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
