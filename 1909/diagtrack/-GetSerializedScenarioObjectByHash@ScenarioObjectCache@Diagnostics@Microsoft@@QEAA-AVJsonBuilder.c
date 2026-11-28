/*
 * XREFs of ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1800CC55C
 * Callers:
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800CBD6C (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800C973C (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800CA0B8 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$unordered_map@UScenarioDbL.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800D0404 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?lock@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@2@XZ @ 0x1800D0914 (-lock@-$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA-AV-$shared_ptr@$$C.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180138A18 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
ULONGLONG __fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash(
        __int64 a1,
        ULONGLONG a2,
        Microsoft::Diagnostics::ScenarioDbObjectType *a3)
{
  _QWORD *v6; // r14
  std::_Ref_count_base *v7; // r12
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
  __int64 v19; // rax
  int v20; // eax
  ULONGLONG v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  char v25; // [rsp+48h] [rbp-B8h]
  std::_Ref_count_base *v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h]
  ULONGLONG UnbiasedTime; // [rsp+70h] [rbp-90h] BYREF
  __int128 v29; // [rsp+78h] [rbp-88h]
  _Mtx_t v30; // [rsp+88h] [rbp-78h] BYREF
  char v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  _QWORD v34[3]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v35; // [rsp+C0h] [rbp-40h]
  __int128 v36; // [rsp+D0h] [rbp-30h]
  __int128 v37; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE pData[32]; // [rsp+F0h] [rbp-10h] BYREF
  char *v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  _BYTE v41[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v42[32]; // [rsp+130h] [rbp+30h] BYREF
  char *v43; // [rsp+150h] [rbp+50h]
  __int64 v44; // [rsp+158h] [rbp+58h]
  _BYTE v45[16]; // [rsp+160h] [rbp+60h] BYREF

  v33 = -2LL;
  v22 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v30,
    (struct _Mtx_internal_imp_t *)a1);
  std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
    a1 + 96,
    (__int64)v34,
    (__int64)a3);
  v6 = (_QWORD *)(v34[0] + 32LL);
  std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v34[0] + 32LL, v26);
  v7 = v26[0];
  if ( v26[0] )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v43 = (char *)a3 + 8;
      v44 = v14;
      v15 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(a3);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v15);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDB64, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)v42);
    }
    v27 = 0LL;
    v18 = v26[1];
    if ( v26[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v26[1] + 2);
      v18 = v26[1];
      v7 = v26[0];
    }
    v27 = *(_OWORD *)v26;
    v36 = *(_OWORD *)a3;
    v22 = 0LL;
    QueryUnbiasedInterruptTime(&v22);
    Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
      (Microsoft::Diagnostics::ScenarioObjectCache *)a1,
      v22 / 0x2710);
    v23 = 0LL;
    v24 = 0LL;
    v25 = 1;
    v19 = *(_QWORD *)v7;
    *(_QWORD *)&v27 = &v23;
    DWORD2(v27) = 0;
    v37 = v27;
    (*(void (__fastcall **)(std::_Ref_count_base *, __int64 *, __int128 *, _QWORD))(v19 + 48))(v7, &v23, &v37, 0LL);
    *(_QWORD *)a2 = v23;
    *(_QWORD *)(a2 + 8) = v24;
    *(_BYTE *)(a2 + 16) = v25;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0;
    JsonInternal::PodVectorBase::Deallocate(0LL);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    if ( v31 )
    {
      v20 = _Mtx_unlock(v30);
      if ( v20 )
        std::_Throw_C_error(v20);
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, (unsigned int)(LODWORD(v26[0]) + 8)) )
    {
      v39 = (char *)a3 + 8;
      v40 = v8;
      v9 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(a3);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v9);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDB00, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
      v6,
      v26);
    v32 = *(_QWORD *)(a1 + 80);
    v6[2] = v32;
    v29 = 0LL;
    v12 = v26[1];
    if ( v26[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v26[1] + 2);
      v12 = v26[1];
    }
    *(_QWORD *)&v29 = 0LL;
    *((_QWORD *)&v29 + 1) = v12;
    v35 = *(_OWORD *)a3;
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
      (Microsoft::Diagnostics::ScenarioObjectCache *)a1,
      UnbiasedTime / 0x2710);
    (*(void (__fastcall **)(_QWORD, ULONGLONG, _QWORD, _QWORD))(*(_QWORD *)xmmword_180386460 + 56LL))(
      xmmword_180386460,
      a2,
      *(unsigned __int16 *)a3,
      *((_QWORD *)a3 + 1));
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( v31 )
    {
      v13 = _Mtx_unlock(v30);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  return a2;
}
