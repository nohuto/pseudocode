/*
 * XREFs of ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180149E18
 * Callers:
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014B580 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18014B814 (-GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18014BA10 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800D4D04 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800D5360 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$unordered_map@UScenarioDbL.c)
 *     ?lock@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@2@XZ @ 0x1800DA6C8 (-lock@-$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA-AV-$shared_ptr@$$C.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801363F4 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18014AB78 (--$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTransitionDef@D.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::TransitionDef>(
        Microsoft::Diagnostics::ScenarioObjectCache *this,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  _QWORD *v6; // r12
  __int64 v7; // rdx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 *v10; // rax
  __int64 v11; // rsi
  volatile signed __int32 *v12; // rbx
  std::_Ref_count_base *v13; // r14
  __int64 v14; // rdx
  const GUID *v15; // r8
  const GUID *v16; // r9
  volatile signed __int32 *v17; // rbx
  int v18; // eax
  _QWORD *result; // rax
  wil *v20; // rcx
  unsigned int v21; // r8d
  _QWORD *v22; // rax
  unsigned __int16 v23; // [rsp+30h] [rbp-1B8h] BYREF
  unsigned __int16 v24; // [rsp+32h] [rbp-1B6h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+40h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v26; // [rsp+50h] [rbp-198h]
  ULONGLONG UnbiasedTime; // [rsp+58h] [rbp-190h] BYREF
  _QWORD *v28; // [rsp+60h] [rbp-188h]
  __int128 v29; // [rsp+70h] [rbp-178h] BYREF
  __int128 v30; // [rsp+80h] [rbp-168h]
  Microsoft::Diagnostics::ScenarioObjectCache *v31; // [rsp+90h] [rbp-158h]
  unsigned __int16 *v32; // [rsp+A0h] [rbp-148h]
  __int64 v33; // [rsp+B0h] [rbp-138h] BYREF
  std::_Ref_count_base *v34; // [rsp+B8h] [rbp-130h]
  _Mtx_t v35; // [rsp+C0h] [rbp-128h] BYREF
  char v36; // [rsp+C8h] [rbp-120h]
  __int64 v37; // [rsp+D0h] [rbp-118h]
  __int64 v38; // [rsp+D8h] [rbp-110h]
  __int64 v39; // [rsp+E0h] [rbp-108h] BYREF
  _BYTE v40[8]; // [rsp+F0h] [rbp-F8h] BYREF
  std::_Ref_count_base *v41; // [rsp+F8h] [rbp-F0h]
  __int64 v42; // [rsp+100h] [rbp-E8h]
  std::_Ref_count_base *v43; // [rsp+108h] [rbp-E0h]
  __int128 v44; // [rsp+110h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int16 *v46; // [rsp+140h] [rbp-A8h]
  __int64 v47; // [rsp+148h] [rbp-A0h]
  __int16 *v48; // [rsp+150h] [rbp-98h]
  __int64 v49; // [rsp+158h] [rbp-90h]
  _BYTE v50[32]; // [rsp+160h] [rbp-88h] BYREF
  unsigned __int16 *v51; // [rsp+180h] [rbp-68h]
  __int64 v52; // [rsp+188h] [rbp-60h]
  __int16 *v53; // [rsp+190h] [rbp-58h]
  __int64 v54; // [rsp+198h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v37 = -2LL;
  v31 = this;
  v28 = a2;
  v32 = a3;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v35, this);
    std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
      (__int64)this + 96,
      (__int64)&v39,
      (__int64)a3);
    v6 = (_QWORD *)(v39 + 32);
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v39 + 32, v25);
    if ( v25[0] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v51 = a3 + 4;
        v52 = v14;
        v24 = *a3;
        v53 = (__int16 *)&v24;
        v54 = 2LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3E7E, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)v50);
      }
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v46 = a3 + 4;
        v47 = v7;
        v23 = *a3;
        v48 = (__int16 *)&v23;
        v49 = 2LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3EDA, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v30 = 0LL;
      v10 = (__int64 *)std::make_shared<Microsoft::Diagnostics::TransitionDef,>(v40);
      v11 = *v10;
      v12 = (volatile signed __int32 *)v10[1];
      *v10 = 0LL;
      v10[1] = 0LL;
      *(_QWORD *)&v30 = v11;
      v13 = (std::_Ref_count_base *)v12;
      v26 = (std::_Ref_count_base *)v12;
      *((_QWORD *)&v30 + 1) = v12;
      if ( v41 )
        std::_Ref_count_base::_Decref(v41);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)&xmmword_180345060 + 1) + 72LL))(
        *((_QWORD *)&xmmword_180345060 + 1),
        *a3,
        *((_QWORD *)a3 + 1),
        v11);
      if ( !v11 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          456LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x80070490LL);
      if ( v12 )
      {
        _InterlockedIncrement(v12 + 2);
        v11 = v30;
        v13 = v26;
      }
      v42 = v11;
      v43 = v13;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 8LL))(v11, *((_QWORD *)a3 + 1));
      if ( v12 )
      {
        std::_Ref_count_base::_Decref(v13);
        _InterlockedIncrement(v12 + 2);
        v11 = v30;
        v13 = v26;
      }
      v33 = v11;
      v34 = v13;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v25,
        &v33);
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
      std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
        v6,
        v25);
      v38 = *((_QWORD *)this + 10);
      v6[2] = v38;
      if ( v12 )
        std::_Ref_count_base::_Decref(v13);
    }
    v17 = (volatile signed __int32 *)v25[1];
    if ( !*((_BYTE *)this + 160) )
    {
      v29 = 0LL;
      if ( v25[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v25[1] + 2);
        v17 = (volatile signed __int32 *)v25[1];
      }
      v29 = *(_OWORD *)v25;
      v44 = *(_OWORD *)a3;
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
        this,
        &v44,
        (__int64)v6,
        (__int64)&v29,
        UnbiasedTime / 0x2710);
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v17 )
    {
      _InterlockedIncrement(v17 + 2);
      v17 = (volatile signed __int32 *)v25[1];
    }
    *a2 = v25[0];
    a2[1] = v17;
    if ( v17 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v17);
    if ( v36 )
    {
      v18 = _Mtx_unlock(v35);
      if ( v18 )
        std::_Throw_C_error(v18);
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (_QWORD *)v31 + 12,
      (__int64)v32);
    v21 = wil::ResultFromCaughtException(v20);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_180345060 + 1) + 152LL))(
      *((_QWORD *)&xmmword_180345060 + 1),
      v21);
    v22 = v28;
    *v28 = 0LL;
    v22[1] = 0LL;
    return v28;
  }
  return result;
}
