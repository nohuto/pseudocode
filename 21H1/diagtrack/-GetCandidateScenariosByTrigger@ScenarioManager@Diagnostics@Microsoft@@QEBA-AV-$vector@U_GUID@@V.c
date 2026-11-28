/*
 * XREFs of ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x18001A19C
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800196C8 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180008E08 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTem.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800158C8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180025090 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x1800BD7B4 (--$_Insert_range@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@s.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C53F0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18010FBF0 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180118AA8 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULess.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180121098 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 *     ?_Reallocate_exactly@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z @ 0x18012D038 (-_Reallocate_exactly@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3)
{
  __int64 v6; // rsi
  char v7; // di
  __int64 v8; // rax
  _QWORD *v9; // r13
  __int64 v10; // r12
  __int64 *v11; // rbx
  __int64 **v12; // rdi
  __int64 *v13; // rcx
  __int64 *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v17; // rsi
  _QWORD *v18; // rdi
  _QWORD *v19; // rax
  __int64 v20; // r12
  __int64 v21; // rsi
  __int64 v22; // r8
  __int64 v23; // r9
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v24; // rdi
  __int64 v25; // rcx
  char v26[8]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v27; // [rsp+50h] [rbp-29h] BYREF
  __int16 v28; // [rsp+58h] [rbp-21h]
  std::_Mutex_base *v29; // [rsp+60h] [rbp-19h]
  char v30; // [rsp+68h] [rbp-11h]
  char v31[16]; // [rsp+70h] [rbp-9h] BYREF
  char v32[80]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v33; // [rsp+E0h] [rbp+67h] BYREF
  _QWORD *v34; // [rsp+E8h] [rbp+6Fh]
  _QWORD *v35; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v36; // [rsp+F8h] [rbp+7Fh] BYREF

  v34 = a2;
  v33 = a1;
  v29 = (std::_Mutex_base *)(a1 + 136);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 136));
  v30 = 1;
  v6 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 48LL))(a3);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v7 = a3[573] & 4;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6);
  v9 = (_QWORD *)(a1 + 272 + (v7 != 0 ? 0x40 : 0));
  v10 = 2 * (v8 & *(_QWORD *)((v7 != 0 ? 0x40 : 0) + a1 + 296));
  v11 = *(__int64 **)(*v9 + 16 * (v8 & *(_QWORD *)((v7 != 0 ? 0x40 : 0) + a1 + 296)));
  v12 = (__int64 **)(v33 + (v7 != 0 ? 320LL : 256LL));
  while ( 1 )
  {
    v13 = *v12;
    if ( *(__int64 **)(*v9 + 8 * v10) == *v12 )
      v14 = *v12;
    else
      v14 = **(__int64 ***)(*v9 + 8 * v10 + 8);
    if ( v11 == v14 )
    {
      v11 = *v12;
      goto LABEL_11;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11[2] + 72LL))(v11[2], v6) )
      break;
    v11 = (__int64 *)*v11;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 72LL))(v6, v11[2]) )
    v11 = *v12;
  v13 = *v12;
LABEL_11:
  if ( v11 == v13 )
  {
    v24 = xmmword_180380890;
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v13,
      (char *)xmmword_180380890 + 200,
      (char *)xmmword_180380890 + 292);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v25,
      (char *)v24 + 608,
      (char *)v24 + 700);
  }
  else
  {
    v15 = v11[4];
    if ( v15 > (__int64)(a2[2] - *a2) >> 4 )
    {
      if ( v15 > 0xFFFFFFFFFFFFFFFLL )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      std::vector<_GUID>::_Reallocate_exactly(a2);
    }
    std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
      a2,
      a2[1],
      *(_QWORD *)v11[3],
      v11[3]);
  }
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_180378218 & 0x208) != 0
    && (qword_180378220 & 0x208) == qword_180378220 )
  {
    v17 = v33 + (-(__int64)((a3[573] & 4) != 0) & 0xFFFFFFFFFFFFFFC0uLL) + 312;
    v33 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 48LL))(a3);
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::lower_bound(
      v17,
      &v35,
      &v33);
    if ( v35 != *(_QWORD **)(v17 + 8) )
    {
      v18 = (_QWORD *)v35[3];
      v19 = (_QWORD *)*v18;
      v35 = (_QWORD *)*v18;
      while ( v19 != v18 )
      {
        v20 = (__int64)v19 + 28;
        if ( *(_QWORD *)std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(
                          v11 + 3,
                          v26,
                          (char *)v19 + 28) == v11[3]
          && *(_DWORD *)&CallbackContext > 4u
          && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
        {
          v36 = v20;
          LOBYTE(v33) = (a3[573] & 4) != 0;
          v21 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a3, v31) + 8);
          v27 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a3, v32);
          v28 = 2 * v21;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
            v27,
            byte_1803276F1,
            v22,
            v23,
            &v27,
            (__int64)&v33,
            &v36);
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v35);
        v19 = v35;
      }
    }
  }
  std::_Mutex_base::unlock(v29);
  return a2;
}
