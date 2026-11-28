/*
 * XREFs of ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180232FE0
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180233A70 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180042EB4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180054500 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsof.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18006B9B0 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18006B9B0.c)
 *     ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x180232ABC (-DeserializeString@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@st.c)
 *     ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK@Z @ 0x180232B90 (-DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@AEA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  int v7; // edi
  _QWORD *v8; // rcx
  __int64 v9; // rax
  _DWORD v11[4]; // [rsp+28h] [rbp-59h] BYREF
  __int128 v12; // [rsp+38h] [rbp-49h] BYREF
  __int128 v13; // [rsp+48h] [rbp-39h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  __int64 *v15; // [rsp+60h] [rbp-21h]
  __int64 v16; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v17[4]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v18[32]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v14 = -2LL;
  v15 = a2;
  v5 = 0;
  *a2 = 0LL;
  a2[1] = 0LL;
  *a2 = (__int64)std::_Tree_comp_alloc<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Buyheadnode();
  v11[1] = 1;
  v11[0] = 0;
  while ( v5 < *(_DWORD *)a3 )
  {
    v12 = *a3;
    v6 = Microsoft::Diagnostics::Utils::General::DeserializeUInt32((__int64 *)&v12, v11);
    v12 = *a3;
    v7 = Microsoft::Diagnostics::Utils::General::DeserializeUInt32((__int64 *)&v12, v11);
    v12 = *a3;
    Microsoft::Diagnostics::Utils::General::DeserializeString((__int64)v17, (__int64 *)&v12, v6, v11);
    v8 = v17;
    if ( v17[3] >= 0x10uLL )
      v8 = (_QWORD *)v17[0];
    *(_QWORD *)&v13 = v8;
    *((_QWORD *)&v13 + 1) = v17[2];
    v12 = v13;
    v9 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v18, (__int64)&v12);
    std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring,>(a2, (__int64)&v16, v9);
    *(_DWORD *)(v16 + 64) = v7;
    std::wstring::_Tidy_deallocate((__int64)v18);
    std::string::_Tidy_deallocate((__int64)v17);
    v5 = v11[0];
  }
  if ( v5 != *(_DWORD *)a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      660LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  return a2;
}
