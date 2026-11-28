/*
 * XREFs of ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B66C
 * Callers:
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180197D94 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180041CCC (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180053888 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122980 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     _lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180126CD0 (_lambda_40e2cfaa751fe021d44345c2042e5341_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     ??4?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012846C (--4-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18012C01C (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18012C14C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName(
        __int64 a1,
        __int64 a2,
        __m128i *a3)
{
  _QWORD *v5; // rsi
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int128 i; // rdi
  __int64 *j; // rbx
  int v11; // eax
  __m128i v12; // [rsp+20h] [rbp-89h] BYREF
  __int64 v13; // [rsp+30h] [rbp-79h]
  __int128 v14; // [rsp+40h] [rbp-69h] BYREF
  __int64 v15; // [rsp+50h] [rbp-59h]
  __int64 v16; // [rsp+58h] [rbp-51h] BYREF
  _Mtx_t v17; // [rsp+60h] [rbp-49h] BYREF
  char v18; // [rsp+68h] [rbp-41h]
  unsigned __int64 v19[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v20; // [rsp+80h] [rbp-29h]
  __int64 v21; // [rsp+90h] [rbp-19h]
  _BYTE v22[8]; // [rsp+98h] [rbp-11h] BYREF
  _BYTE v23[8]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-1h]
  volatile signed __int32 *v25; // [rsp+B0h] [rbp+7h]
  _BYTE v26[32]; // [rsp+B8h] [rbp+Fh] BYREF

  v21 = -2LL;
  v5 = (_QWORD *)(a1 + 176);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (struct _Mtx_internal_imp_t *)(a1 + 80));
  v6 = *(volatile signed __int32 **)(a2 + 64);
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v6 = *(volatile signed __int32 **)(a2 + 64);
  }
  v24 = *(_QWORD *)(a2 + 56);
  v25 = v6;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
    v5,
    &v16,
    v7);
  if ( v6 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  v14 = 0LL;
  v15 = 0LL;
  if ( v16 != *v5 )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::operator=((char **)&v14, (char **)(v16 + 48));
  v12 = *a3;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a2, (__int64)v26, &v12);
  v12.m128i_i64[0] = (__int64)a3;
  v12.m128i_i64[1] = (__int64)v26;
  v13 = a2;
  *(__m128i *)v19 = v12;
  v20 = a2;
  v8 = *(_QWORD *)PrivacyDataType::PrivacyDataType((PrivacyDataType *)v22, (__int64)v19);
  for ( i = v14;
        (_QWORD)i != *((_QWORD *)&i + 1)
     && !lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
           v8,
           (__int64 *)i);
        *(_QWORD *)&i = i + 16 )
  {
    ;
  }
  if ( (_QWORD)i != *((_QWORD *)&i + 1) )
  {
    for ( j = (__int64 *)(i + 16); j != *((__int64 **)&i + 1); j += 2 )
    {
      if ( !lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
              (__int64)v19,
              j) )
      {
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          (_QWORD *)i,
          j);
        *(_QWORD *)&i = i + 16;
      }
    }
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(&v14, v23, i, *((_QWORD *)&i + 1));
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v14);
  if ( v18 )
  {
    v11 = _Mtx_unlock(v17);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
