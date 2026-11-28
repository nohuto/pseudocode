/*
 * XREFs of ?GetActionableScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBVITriggerInst@23@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800E7000
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FDA70 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??$emplace_back@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@AEBV21@@Z @ 0x1800E0BF4 (--$emplace_back@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 *     ?CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NPEBVITriggerDef@23@@Z @ 0x1800E4D80 (-CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NPEBVITriggerDef@23@@.c)
 *     ?CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NPEBVITriggerDef@23@@Z @ 0x1800E4DB8 (-CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NPEBVITriggerDef@23@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@std@@@5@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800F1578 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_G.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x180101458 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18010173C (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetActionableScenariosByTrigger(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        _QWORD **a4)
{
  _QWORD *v8; // r15
  _QWORD *i; // rbx
  _QWORD *v10; // rdi
  _QWORD *j; // rax
  __int64 v12; // rcx
  const struct Microsoft::Diagnostics::IScenarioDef *v13; // rdx
  Microsoft::Diagnostics::ScenarioStateModelDef *v14; // rax
  Microsoft::Diagnostics::ScenarioStateModelDef *v15; // rax
  __int64 FullyQualifiedName; // rax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  Microsoft::Diagnostics::ScenarioCounterStorage *v20; // rdi
  int v21; // eax
  __int64 v23; // [rsp+38h] [rbp-89h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v24; // [rsp+40h] [rbp-81h] BYREF
  std::_Ref_count_base *v25; // [rsp+48h] [rbp-79h]
  int v26; // [rsp+50h] [rbp-71h]
  struct Microsoft::Diagnostics::ITriggerDef *v27; // [rsp+58h] [rbp-69h] BYREF
  _Mtx_t v28; // [rsp+60h] [rbp-61h] BYREF
  char v29; // [rsp+68h] [rbp-59h]
  __int64 v30; // [rsp+70h] [rbp-51h]
  __int64 v31; // [rsp+78h] [rbp-49h]
  _BYTE pData[32]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v33[16]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 *v34; // [rsp+B8h] [rbp-9h]
  int v35; // [rsp+C0h] [rbp-1h]
  int v36; // [rsp+C4h] [rbp+3h]
  _QWORD *v37; // [rsp+C8h] [rbp+7h]
  int v38; // [rsp+D0h] [rbp+Fh]
  int v39; // [rsp+D4h] [rbp+13h]

  v30 = -2LL;
  v31 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (struct _Mtx_internal_imp_t *)(a1 + 136));
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v26 = 1;
  v27 = (struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 40LL))(a3);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>>>,0>>::lower_bound(
    a1 + 248,
    &v24,
    &v27);
  if ( v24 != *(const struct Microsoft::Diagnostics::IScenarioDef **)(a1 + 256) )
  {
    v8 = (_QWORD *)*((_QWORD *)v24 + 4);
    for ( i = (_QWORD *)*v8; ; i = (_QWORD *)*i )
    {
      if ( i == v8 )
        goto LABEL_32;
      v10 = i + 2;
      for ( j = *a4; j != a4[1]; j += 2 )
      {
        v12 = *j - *v10;
        if ( *j == *v10 )
          v12 = j[1] - i[3];
        if ( !v12 )
          break;
      }
      if ( j == a4[1] )
        break;
LABEL_31:
      ;
    }
    (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, _QWORD *))(**(_QWORD **)(a1 + 672) + 8LL))(
      *(_QWORD *)(a1 + 672),
      &v24,
      i + 2);
    v13 = v24;
    if ( !v24 )
    {
LABEL_29:
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      goto LABEL_31;
    }
    if ( (a3[381] & 4) != 0 )
      goto LABEL_15;
    v14 = (Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v24 + 144LL))(v24);
    if ( !Microsoft::Diagnostics::ScenarioStateModelDef::CanTriggerComeFromHost(v14, v27) )
    {
LABEL_16:
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x208) != 0 && (qword_1802D0108 & 0x208) == qword_1802D0108 )
      {
        FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3);
        if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
          FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, (LPCWSTR)FullyQualifiedName);
        LOBYTE(v23) = (a3[381] & 4) != 0;
        v34 = &v23;
        v35 = 1;
        v36 = 0;
        v37 = i + 2;
        v38 = 16;
        v39 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802318ED, v18, v19, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_29;
    }
    v13 = v24;
    if ( (a3[381] & 4) != 0 )
    {
LABEL_15:
      v15 = (Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v13 + 144LL))(v13);
      if ( !Microsoft::Diagnostics::ScenarioStateModelDef::CanTriggerComeFromAgent(v15, v27) )
        goto LABEL_16;
      v13 = v24;
    }
    v20 = xmmword_1802D6848;
    if ( Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(xmmword_1802D6848, v13)
      || Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(v20, v24) )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
        (_QWORD **)a2,
        &v24);
    }
    goto LABEL_29;
  }
LABEL_32:
  if ( v29 )
  {
    v21 = _Mtx_unlock(v28);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
  return a2;
}
