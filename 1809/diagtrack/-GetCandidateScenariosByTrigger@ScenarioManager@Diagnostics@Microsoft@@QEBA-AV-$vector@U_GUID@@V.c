/*
 * XREFs of ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x1801112C4
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A844 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800DAB5C (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18010AF64 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 *     ?_Reallocate_exactly@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z @ 0x18011C7FC (-_Reallocate_exactly@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D268 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18011D304 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULess.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger(
        __int64 a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rcx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  int v22; // eax
  __int64 v24; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v25; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v26; // [rsp+48h] [rbp-99h] BYREF
  __int64 v27; // [rsp+50h] [rbp-91h]
  _Mtx_t v28; // [rsp+58h] [rbp-89h] BYREF
  char v29; // [rsp+60h] [rbp-81h]
  __int64 v30; // [rsp+68h] [rbp-79h]
  __int64 v31; // [rsp+70h] [rbp-71h]
  __int128 v32; // [rsp+78h] [rbp-69h] BYREF
  __int128 v33; // [rsp+88h] [rbp-59h] BYREF
  char pData[32]; // [rsp+98h] [rbp-49h] BYREF
  _DWORD *v35; // [rsp+B8h] [rbp-29h]
  __int64 v36; // [rsp+C0h] [rbp-21h]
  __int64 v37; // [rsp+C8h] [rbp-19h]
  _DWORD v38[2]; // [rsp+D0h] [rbp-11h] BYREF
  __int64 *v39; // [rsp+D8h] [rbp-9h]
  __int64 v40; // [rsp+E0h] [rbp-1h]
  __int64 v41; // [rsp+E8h] [rbp+7h]
  __int64 v42; // [rsp+F0h] [rbp+Fh]

  v30 = -2LL;
  v31 = a2;
  LODWORD(v27) = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (struct _Mtx_internal_imp_t *)(a1 + 136));
  v6 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 48LL))(a3);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  LODWORD(v27) = 1;
  v7 = a1 + ((a3[381] & 4) != 0 ? 312LL : 248LL);
  v25 = v6;
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::lower_bound(
    v7,
    &v26,
    &v25);
  v9 = v26;
  if ( v26 == *(_QWORD *)(v7 + 8) )
  {
    v11 = (__int64)*(&xmmword_180344FF0 + 1);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v8,
      (Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_180344FF0 + 1) + 200),
      (_DWORD *)*(&xmmword_180344FF0 + 1) + 73);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v12,
      (struct _Mtx_internal_imp_t *)(v11 + 608),
      (_DWORD *)(v11 + 700));
  }
  else
  {
    v10 = *(_QWORD *)(v26 + 32);
    if ( v10 > (__int64)(*(_QWORD *)(a2 + 16) - *(_QWORD *)a2) >> 4 )
    {
      if ( v10 > 0xFFFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<_GUID>::_Reallocate_exactly(a2);
    }
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,void>(
      (const void **)a2,
      &v26,
      *(_QWORD *)(a2 + 8),
      **(_QWORD **)(v9 + 24),
      *(_QWORD *)(v9 + 24));
  }
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 4u, 0x208uLL) )
  {
    v13 = a1 + (-(__int64)((a3[381] & 4) != 0) & 0xFFFFFFFFFFFFFFC0uLL) + 312;
    v26 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 48LL))(a3);
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::lower_bound(
      v13,
      &v25,
      &v26);
    if ( v25 != *(_QWORD *)(v13 + 8) )
    {
      v14 = *(__int64 **)(v25 + 24);
      v15 = *v14;
      v25 = *v14;
      while ( (__int64 *)v15 != v14 )
      {
        v16 = v15 + 28;
        v17 = *(_QWORD *)(v9 + 24);
        if ( *(_QWORD *)std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(
                          v9 + 24,
                          &v26,
                          v15 + 28) == v17
          && hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
          {
            v18 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3, &v32) + 1);
            v19 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3, &v33);
            v35 = v38;
            v36 = 2LL;
            v37 = v19;
            v38[0] = v18;
            v38[1] = 0;
            LOBYTE(v24) = (a3[381] & 4) != 0;
            v39 = &v24;
            v40 = 1LL;
            v41 = v16;
            v42 = 16LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B23C3, v20, v21, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v25);
        v15 = v25;
      }
    }
  }
  if ( v29 )
  {
    v22 = _Mtx_unlock(v28);
    if ( v22 )
      std::_Throw_C_error(v22);
  }
  return a2;
}
