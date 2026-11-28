/*
 * XREFs of ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1800D6874
 * Callers:
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800D6364 (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800D4D04 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800D5360 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$unordered_map@UScenarioDbL.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800DA2D4 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?lock@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@2@XZ @ 0x1800DA6C8 (-lock@-$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA-AV-$shared_ptr@$$C.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801363F4 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::ScenarioDbObjectType *a3)
{
  _QWORD *v6; // r14
  __int64 v7; // r12
  __int64 v8; // rdx
  const CHAR *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  std::_Ref_count_base *v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  const CHAR *v15; // rax
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  std::_Ref_count_base *v18; // rbx
  int v19; // eax
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h]
  char v23; // [rsp+48h] [rbp-C0h]
  __int128 v24; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG v25; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v26[3]; // [rsp+70h] [rbp-98h]
  ULONGLONG UnbiasedTime; // [rsp+88h] [rbp-80h] BYREF
  __int128 v28; // [rsp+90h] [rbp-78h]
  _Mtx_t v29; // [rsp+A0h] [rbp-68h] BYREF
  char v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  __int64 v32; // [rsp+B8h] [rbp-50h]
  _QWORD v33[3]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v34; // [rsp+D8h] [rbp-30h]
  __int128 v35; // [rsp+E8h] [rbp-20h]
  __int128 v36; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE pData[32]; // [rsp+108h] [rbp+0h] BYREF
  char *v38; // [rsp+128h] [rbp+20h]
  __int64 v39; // [rsp+130h] [rbp+28h]
  _BYTE v40[16]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v41[32]; // [rsp+148h] [rbp+40h] BYREF
  char *v42; // [rsp+168h] [rbp+60h]
  __int64 v43; // [rsp+170h] [rbp+68h]
  _BYTE v44[16]; // [rsp+178h] [rbp+70h] BYREF

  v32 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v29,
    (struct _Mtx_internal_imp_t *)a1);
  std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
    a1 + 96,
    (__int64)v33,
    (__int64)a3);
  v6 = (_QWORD *)(v33[0] + 32LL);
  std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v33[0] + 32LL, &v24);
  v7 = v24;
  if ( (_QWORD)v24 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v42 = (char *)a3 + 8;
      v43 = v14;
      v15 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(a3);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v15);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AF779, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)v41);
    }
    *(_OWORD *)&v26[1] = 0LL;
    v18 = (std::_Ref_count_base *)*((_QWORD *)&v24 + 1);
    if ( *((_QWORD *)&v24 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 8LL));
      v18 = (std::_Ref_count_base *)*((_QWORD *)&v24 + 1);
      v7 = v24;
    }
    *(_OWORD *)&v26[1] = v24;
    v35 = *(_OWORD *)a3;
    v25 = 0LL;
    QueryUnbiasedInterruptTime(&v25);
    Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
      (Microsoft::Diagnostics::ScenarioObjectCache *)a1,
      v25 / 0x2710);
    v21 = 0LL;
    v22 = 0LL;
    v23 = 1;
    v26[1] = &v21;
    LODWORD(v26[2]) = 0;
    v36 = *(_OWORD *)&v26[1];
    (*(void (__fastcall **)(__int64, __int64 *, __int128 *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, &v21, &v36, 0LL);
    *(_QWORD *)a2 = v21;
    *(_QWORD *)(a2 + 8) = v22;
    *(_BYTE *)(a2 + 16) = v23;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0;
    JsonInternal::PodVectorBase::Deallocate(0LL);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    if ( v30 )
    {
      v19 = _Mtx_unlock(v29);
      if ( v19 )
        std::_Throw_C_error(v19);
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, (unsigned int)(v24 + 8)) )
    {
      v38 = (char *)a3 + 8;
      v39 = v8;
      v9 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(a3);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v9);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AF7DA, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
      v6,
      &v24);
    v31 = *(_QWORD *)(a1 + 80);
    v6[2] = v31;
    v28 = 0LL;
    v12 = (std::_Ref_count_base *)*((_QWORD *)&v24 + 1);
    if ( *((_QWORD *)&v24 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 8LL));
      v12 = (std::_Ref_count_base *)*((_QWORD *)&v24 + 1);
    }
    *(_QWORD *)&v28 = 0LL;
    *((_QWORD *)&v28 + 1) = v12;
    v34 = *(_OWORD *)a3;
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
      (Microsoft::Diagnostics::ScenarioObjectCache *)a1,
      UnbiasedTime / 0x2710);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)&xmmword_180345060 + 1) + 56LL))(
      *((_QWORD *)&xmmword_180345060 + 1),
      a2,
      *(unsigned __int16 *)a3,
      *((_QWORD *)a3 + 1));
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( v30 )
    {
      v13 = _Mtx_unlock(v29);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  return a2;
}
