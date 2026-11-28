/*
 * XREFs of ?Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18013CDFC
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z @ 0x1800C0DDC (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800E5034 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801122E4 (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014D3C4 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_.c)
 *     ?Parse@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D7AA0 (-Parse@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D96F0 (-Parse@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DB110 (-Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?Parse@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DB6F0 (-Parse@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DBFE0 (-Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DEF00 (-Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUSce.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180043FA8 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x18005C7DC (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18009DCEC (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ??$_Try_emplace@AEB_K$$V@?$unordered_map@_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEB_K@Z @ 0x18013CB78 (--$_Try_emplace@AEB_K$$V@-$unordered_map@_KV-$weak_ptr@$$CBV-$basic_string@DU-$char_traits@D@std.c)
 *     ??$make_shared@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@@std@@YA?AV?$shared_ptr@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x18013CD3C (--$make_shared@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@@std@@YA-AV-.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x180140DFC (-_End@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TraceProfileCache::Get(__int64 a1, _QWORD *a2, const unsigned __int8 *a3)
{
  const unsigned __int8 *v6; // rcx
  __int64 v7; // r15
  _QWORD *v8; // rax
  __int64 v9; // r10
  __int64 v10; // r11
  std::_Ref_count_base *v11; // r8
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // r9
  bool v14; // al
  __int64 v15; // r10
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rsi
  std::_Ref_count_base *v20; // rcx
  int v21; // eax
  _Mtx_t v23; // [rsp+28h] [rbp-38h] BYREF
  char v24; // [rsp+30h] [rbp-30h]
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-20h]
  _QWORD v27[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v28; // [rsp+90h] [rbp+30h] BYREF
  char v29; // [rsp+A0h] [rbp+40h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v23,
    (struct _Mtx_internal_imp_t *)a1);
  v6 = a3;
  if ( *((_QWORD *)a3 + 3) >= 0x10uLL )
    v6 = *(const unsigned __int8 **)a3;
  v28 = std::_Hash_bytes(v6, *((_QWORD *)a3 + 2));
  v7 = std::_Hash_bytes((const unsigned __int8 *)&v28, 8uLL) & *(_QWORD *)(a1 + 128);
  while ( 1 )
  {
    v8 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
                     a1 + 80,
                     &v29,
                     v7);
    if ( v9 == *v8 )
      break;
    if ( *(_QWORD *)(v9 + 16) == v10 )
      goto LABEL_8;
  }
  v9 = *(_QWORD *)(a1 + 88);
LABEL_8:
  if ( v9 != *(_QWORD *)(a1 + 88) )
  {
    v11 = 0LL;
    v12 = *(std::_Ref_count_base **)(v9 + 32);
    v13 = 0LL;
    if ( v12 )
    {
      v14 = std::_Ref_count_base::_Incref_nz(v12);
      v10 = v28;
      if ( v14 )
      {
        v11 = *(std::_Ref_count_base **)(v15 + 32);
        v13 = *(_QWORD *)(v15 + 24);
      }
    }
    if ( v13 )
    {
      *a2 = v13;
      a2[1] = v11;
      a2[2] = v10;
      if ( v24 )
      {
        v16 = _Mtx_unlock(v23);
        if ( v16 )
          std::_Throw_C_error(v16);
      }
      return a2;
    }
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  std::make_shared<std::string,std::string const &>(&v25, (__int64)a3);
  std::unordered_map<unsigned __int64,std::weak_ptr<std::string const>>::_Try_emplace<unsigned __int64 const &,>(
    a1 + 80,
    (__int64)v27,
    (const unsigned __int8 *)&v28);
  v17 = v27[0];
  v18 = v26;
  if ( v26 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 12));
    v18 = v26;
  }
  v19 = v25;
  *(_QWORD *)(v17 + 24) = v25;
  v20 = *(std::_Ref_count_base **)(v17 + 32);
  *(_QWORD *)(v17 + 32) = v18;
  if ( v20 )
    std::_Ref_count_base::_Decwref(v20);
  *a2 = v19;
  a2[1] = v18;
  a2[2] = v28;
  if ( v24 )
  {
    v21 = _Mtx_unlock(v23);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
  return a2;
}
