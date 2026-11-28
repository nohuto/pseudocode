/*
 * XREFs of ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180260728
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014C038 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180056740 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180056810 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180060C20 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x1800616E4 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180061940 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18019B7CC (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18025C628 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v3; // rbx
  __int64 v4; // r9
  _QWORD *v5; // rax
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r9
  _QWORD *v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r9
  _QWORD *v17; // rax
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r9
  _QWORD *v23; // rax
  unsigned __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // r9
  _QWORD *v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // r9
  _QWORD *v35; // rax
  unsigned __int64 v36; // r8
  __int64 v37; // rax
  __int64 *v38; // rbx
  __int128 v39; // rax
  _BYTE v40[16]; // [rsp+30h] [rbp-1D8h] BYREF
  _BYTE v41[240]; // [rsp+40h] [rbp-1C8h] BYREF
  _OWORD v42[2]; // [rsp+130h] [rbp-D8h] BYREF
  char *v43[4]; // [rsp+150h] [rbp-B8h] BYREF
  char *v44[4]; // [rsp+170h] [rbp-98h] BYREF
  char *v45[4]; // [rsp+190h] [rbp-78h] BYREF
  char *v46[4]; // [rsp+1B0h] [rbp-58h] BYREF
  char *v47[4]; // [rsp+1D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  if ( *((_QWORD *)this + 236) )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v40);
    v3 = std::operator<<<std::char_traits<char>>(
           (__int64)v41,
           (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
           v43,
           (unsigned __int8 *)&s_microsoftTelemetryGroupId,
           0,
           v4);
    v6 = v5[2];
    if ( v5[3] >= 0x10uLL )
      v5 = (_QWORD *)*v5;
    v7 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v3, (__int64)v5, v6);
    v8 = std::operator<<<std::char_traits<char>>(v7, (__int64)"');");
    v9 = std::operator<<<std::char_traits<char>>(v8, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v11 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
            v47,
            (unsigned __int8 *)&s_WindowsCoreTelemetryGroupId,
            0,
            v10);
    v12 = v11[2];
    if ( v11[3] >= 0x10uLL )
      v11 = (_QWORD *)*v11;
    v13 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v9, (__int64)v11, v12);
    v14 = std::operator<<<std::char_traits<char>>(v13, (__int64)"');");
    v15 = std::operator<<<std::char_traits<char>>(v14, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v17 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
            v46,
            (unsigned __int8 *)&s_microsoftWlanTelemetryGroupId,
            0,
            v16);
    v18 = v17[2];
    if ( v17[3] >= 0x10uLL )
      v17 = (_QWORD *)*v17;
    v19 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v15, (__int64)v17, v18);
    v20 = std::operator<<<std::char_traits<char>>(v19, (__int64)"');");
    v21 = std::operator<<<std::char_traits<char>>(v20, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v23 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v45, (unsigned __int8 *)&s_officeGroupId, 0, v22);
    v24 = v23[2];
    if ( v23[3] >= 0x10uLL )
      v23 = (_QWORD *)*v23;
    v25 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v21, (__int64)v23, v24);
    v26 = std::operator<<<std::char_traits<char>>(v25, (__int64)"');");
    v27 = std::operator<<<std::char_traits<char>>(v26, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v29 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v44, (unsigned __int8 *)&s_ariaGroupId, 0, v28);
    v30 = v29[2];
    if ( v29[3] >= 0x10uLL )
      v29 = (_QWORD *)*v29;
    v31 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v27, (__int64)v29, v30);
    v32 = std::operator<<<std::char_traits<char>>(v31, (__int64)"');");
    v33 = std::operator<<<std::char_traits<char>>(v32, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v35 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v42, (unsigned __int8 *)&GUID_NULL, 0, v34);
    v36 = v35[2];
    if ( v35[3] >= 0x10uLL )
      v35 = (_QWORD *)*v35;
    v37 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v33, (__int64)v35, v36);
    std::operator<<<std::char_traits<char>>(v37, (__int64)"');");
    std::string::_Tidy_deallocate((char **)v42);
    std::string::_Tidy_deallocate(v44);
    std::string::_Tidy_deallocate(v45);
    std::string::_Tidy_deallocate(v46);
    std::string::_Tidy_deallocate(v47);
    std::string::_Tidy_deallocate(v43);
    v38 = (__int64 *)*((_QWORD *)this + 236);
    *(_QWORD *)&v39 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                        (__int64)v40,
                        (__int64)v43);
    *((_QWORD *)&v39 + 1) = *(_QWORD *)(v39 + 16);
    if ( *(_QWORD *)(v39 + 24) >= 0x10uLL )
      *(_QWORD *)&v39 = *(_QWORD *)v39;
    v42[0] = v39;
    Microsoft::Diagnostics::SqlConnection::Exec(v38, (__int64 *)v42);
    std::string::_Tidy_deallocate(v43);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v40);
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
