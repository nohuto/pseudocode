/*
 * XREFs of ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B114
 * Callers:
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801915AC (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180012E24 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     _lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180126AA0 (_lambda_cb9d9da8c02330a8eb12083cb5ae617e_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     ??4?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180128150 (--4-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18012BCA4 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18012BDD4 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId(
        __int64 a1,
        __int64 a2,
        __m128i *a3)
{
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rbx
  __int128 i; // rdi
  __int64 *j; // rbx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  __m128i v19; // [rsp+70h] [rbp-90h]
  _Mtx_t v20; // [rsp+80h] [rbp-80h] BYREF
  char v21; // [rsp+88h] [rbp-78h]
  unsigned __int64 v22[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  _BYTE v25[8]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v26[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v27; // [rsp+C8h] [rbp-38h]
  volatile signed __int32 *v28; // [rsp+D0h] [rbp-30h]
  __m128i v29; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v30[4]; // [rsp+F0h] [rbp-10h] BYREF

  v24 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (struct _Mtx_internal_imp_t *)(a1 + 80));
  v6 = *(volatile signed __int32 **)(a2 + 64);
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v6 = *(volatile signed __int32 **)(a2 + 64);
  }
  v27 = *(_QWORD *)(a2 + 56);
  v28 = v6;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 72LL))(v27);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
    a1 + 176,
    &v18,
    v7);
  if ( v6 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  v16 = 0LL;
  v17 = 0LL;
  if ( v18 != *(_QWORD *)(a1 + 176) )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::operator=((char **)&v16, (char **)(v18 + 48));
  v29 = *a3;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a2, (__int64)v30, &v29);
  v8 = v30;
  if ( v30[3] >= 8uLL )
    v8 = (_QWORD *)v30[0];
  v19.m128i_i64[0] = (__int64)v8;
  v19.m128i_i64[1] = v30[2];
  v14 = v19;
  v13 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v14);
  v14.m128i_i64[0] = (__int64)a3;
  v14.m128i_i64[1] = (__int64)&v13;
  v15 = a2;
  *(__m128i *)v22 = v14;
  v23 = a2;
  v9 = *(_QWORD *)PrivacyDataType::PrivacyDataType((PrivacyDataType *)v25, (__int64)v22);
  for ( i = v16;
        (_QWORD)i != *((_QWORD *)&i + 1)
     && !lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
           v9,
           (__int64 *)i);
        *(_QWORD *)&i = i + 16 )
  {
    ;
  }
  if ( (_QWORD)i != *((_QWORD *)&i + 1) )
  {
    for ( j = (__int64 *)(i + 16); j != *((__int64 **)&i + 1); j += 2 )
    {
      if ( !lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
              (__int64)v22,
              j) )
      {
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          (_QWORD *)i,
          j);
        *(_QWORD *)&i = i + 16;
      }
    }
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(&v16, v26, i, *((_QWORD *)&i + 1));
  std::wstring::_Tidy_deallocate((__int64)v30);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v16);
  if ( v21 )
  {
    v12 = _Mtx_unlock(v20);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
}
