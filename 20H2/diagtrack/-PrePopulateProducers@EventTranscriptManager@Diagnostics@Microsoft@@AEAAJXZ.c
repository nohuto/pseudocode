/*
 * XREFs of ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180260560
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014C038 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18003B060 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180056740 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180056810 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180060C20 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x1800616E4 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180061940 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18025C628 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProducers(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v3; // rdi
  _QWORD *v4; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int128 v13; // rax
  __int128 v14; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-158h] BYREF
  _BYTE v16[240]; // [rsp+50h] [rbp-148h] BYREF
  char *v17[4]; // [rsp+140h] [rbp-58h] BYREF
  char *v18[4]; // [rsp+160h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( *((_QWORD *)this + 236) )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v15);
    v3 = std::operator<<<std::char_traits<char>>(
           (__int64)v16,
           (__int64)"INSERT INTO producers(producer_id_text) VALUES('");
    v14 = *(_OWORD *)&Microsoft::Diagnostics::EventTranscriptManager::k_windowsProducerId;
    v4 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v17, (__int64)&v14);
    v5 = v4[2];
    if ( v4[3] >= 0x10uLL )
      v4 = (_QWORD *)*v4;
    v6 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v3, (__int64)v4, v5);
    v7 = std::operator<<<std::char_traits<char>>(v6, (__int64)"');");
    v8 = std::operator<<<std::char_traits<char>>(v7, (__int64)"INSERT INTO producers(producer_id_text) VALUES('");
    v14 = *(_OWORD *)&Microsoft::Diagnostics::EventTranscriptManager::k_edgeProducerId;
    v9 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v18, (__int64)&v14);
    v10 = v9[2];
    if ( v9[3] >= 0x10uLL )
      v9 = (_QWORD *)*v9;
    v11 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v8, (__int64)v9, v10);
    std::operator<<<std::char_traits<char>>(v11, (__int64)"');");
    std::string::_Tidy_deallocate(v18);
    std::string::_Tidy_deallocate(v17);
    v12 = (__int64 *)*((_QWORD *)this + 236);
    *(_QWORD *)&v13 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                        (__int64)v15,
                        (__int64)v17);
    *((_QWORD *)&v13 + 1) = *(_QWORD *)(v13 + 16);
    if ( *(_QWORD *)(v13 + 24) >= 0x10uLL )
      *(_QWORD *)&v13 = *(_QWORD *)v13;
    v14 = v13;
    Microsoft::Diagnostics::SqlConnection::Exec(v12, (__int64 *)&v14);
    std::string::_Tidy_deallocate(v17);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v15);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
