/*
 * XREFs of ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x1801329B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@XZ @ 0x18005C15C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@KV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$_Buynode@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18012FF94 (--$_Buynode@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree_comp_alloc@V.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x18013049C (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x18014E344 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014E690 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801520A0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801EF46C (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const void *v8; // rax
  bool v9; // r9
  _QWORD *v10; // rax
  char *v11; // rax
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  wilp *v16[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+48h] [rbp-C0h]
  __m128i v18; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v19; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v20; // [rsp+78h] [rbp-90h]
  void *lpMem[5]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v22[24]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v23[20]; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v24[3]; // [rsp+DCh] [rbp-2Ch] BYREF
  _QWORD v25[65]; // [rsp+110h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  lpMem[3] = (void *)-2LL;
  lpMem[4] = a2;
  v17 = 0;
  v16[0] = (wilp *)"SELECT length(BinaryRepresentation), BinaryRepresentation FROM Scenarios";
  v16[1] = (wilp *)72;
  v18 = *(__m128i *)v16;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v16, *(_QWORD **)(a1 + 40), (__int64)&v18);
  *a2 = 0LL;
  a2[1] = 0LL;
  *a2 = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Buyheadnode();
  v17 = 1;
  LODWORD(v16[1]) = 0;
  v3 = sqlite3_step(v16[0]);
  v4 = (unsigned int)v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x87AF0000;
  if ( (unsigned int)(v4 + 2018574236) > 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1403LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  if ( (_DWORD)v4 != -2018574235 )
  {
    do
    {
      v5 = LODWORD(v16[1]);
      ++LODWORD(v16[1]);
      v6 = sqlite3_column_int(v16[0], v5);
      v7 = LODWORD(v16[1]);
      ++LODWORD(v16[1]);
      v8 = (const void *)sqlite3_column_blob(v16[0], v7);
      JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v8, v6, v9);
      Microsoft::Diagnostics::ScenarioDef::ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)v23, &GUID_NULL);
      v20.m128i_i64[0] = (__int64)lpMem;
      v20.m128i_i32[2] = 0;
      v19 = v20;
      Microsoft::Diagnostics::ScenarioDef::ParseFromBinary(v23, lpMem, &v19);
      v10 = v25;
      if ( v25[3] >= 8uLL )
        v10 = (_QWORD *)v25[0];
      v18.m128i_i64[0] = (__int64)v10;
      v18.m128i_i64[1] = v25[2];
      v19 = v18;
      v11 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buynode<_GUID const &,std::wstring_view>(
              a2,
              v24,
              &v19);
      std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Insert_nohint<std::pair<_GUID const,std::wstring> &,std::_Tree_node<std::pair<_GUID const,std::wstring>,void *> *>(
        a2,
        (__int64)v22,
        v12,
        v11 + 32,
        v11);
      LODWORD(v16[1]) = 0;
      v13 = sqlite3_step(v16[0]);
      v14 = v13;
      if ( v13 > 0 )
        v14 = (unsigned __int16)v13 | 0x87AF0000;
      if ( v14 + 2018574236 > 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1420LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)v14);
        __debugbreak();
      }
      Microsoft::Diagnostics::ScenarioDef::~ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)v23);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    }
    while ( v14 != -2018574235 );
  }
  if ( v16[0] )
    wilp::sqlite_finalize_wrapper(v16[0], (struct sqlite3_stmt *)v4);
  return a2;
}
