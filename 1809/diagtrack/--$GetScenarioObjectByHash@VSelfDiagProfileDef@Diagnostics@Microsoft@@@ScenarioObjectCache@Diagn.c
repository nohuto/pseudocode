/*
 * XREFs of ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18014D360
 * Callers:
 *     ?GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18014FAD0 (-GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@$$CBVSelfDiagProfi.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180189940 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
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
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180140468 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SelfDiagProfileDef>(
        Microsoft::Diagnostics::ScenarioObjectCache *this,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  _QWORD *v6; // r13
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // edx
  __int64 *v10; // rax
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rcx
  std::_Ref_count_base *v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rdx
  volatile signed __int32 *v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rdx
  volatile signed __int32 *v19; // rcx
  __int64 v20; // rdi
  __int64 *v21; // rax
  __int64 v22; // rdx
  volatile signed __int32 *v23; // rcx
  unsigned __int64 v24; // xmm0_8
  volatile signed __int32 *v25; // rbx
  int v26; // edx
  const GUID *v27; // r8
  const GUID *v28; // r9
  volatile signed __int32 *v29; // rbx
  int v30; // eax
  _QWORD *result; // rax
  wil *v32; // rcx
  unsigned int v33; // r8d
  _QWORD *v34; // rax
  unsigned __int16 v35; // [rsp+34h] [rbp-204h] BYREF
  unsigned __int16 v36; // [rsp+36h] [rbp-202h] BYREF
  __m128i v37; // [rsp+40h] [rbp-1F8h] BYREF
  std::_Ref_count_base *v38[2]; // [rsp+50h] [rbp-1E8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+60h] [rbp-1D8h] BYREF
  _QWORD *v40; // [rsp+68h] [rbp-1D0h]
  __int128 v41; // [rsp+70h] [rbp-1C8h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v42; // [rsp+80h] [rbp-1B8h]
  unsigned __int16 *v43; // [rsp+90h] [rbp-1A8h]
  __int64 v44; // [rsp+A0h] [rbp-198h] BYREF
  std::_Ref_count_base *v45; // [rsp+A8h] [rbp-190h]
  __int64 v46; // [rsp+B0h] [rbp-188h] BYREF
  std::_Ref_count_base *v47; // [rsp+B8h] [rbp-180h]
  __int64 v48; // [rsp+C0h] [rbp-178h] BYREF
  std::_Ref_count_base *v49; // [rsp+C8h] [rbp-170h]
  __int64 v50; // [rsp+D0h] [rbp-168h] BYREF
  std::_Ref_count_base *v51; // [rsp+D8h] [rbp-160h]
  std::_Ref_count_base *v52[2]; // [rsp+E0h] [rbp-158h] BYREF
  _Mtx_t v53; // [rsp+F0h] [rbp-148h] BYREF
  char v54; // [rsp+F8h] [rbp-140h]
  __int64 v55; // [rsp+100h] [rbp-138h]
  __int64 v56; // [rsp+108h] [rbp-130h]
  __int64 v57; // [rsp+110h] [rbp-128h] BYREF
  _QWORD v58[2]; // [rsp+120h] [rbp-118h] BYREF
  _QWORD v59[2]; // [rsp+130h] [rbp-108h] BYREF
  std::_Ref_count_base *v60[2]; // [rsp+140h] [rbp-F8h] BYREF
  _QWORD v61[2]; // [rsp+150h] [rbp-E8h] BYREF
  __int128 v62[2]; // [rsp+160h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+180h] [rbp-B8h] BYREF
  unsigned __int16 *v64; // [rsp+1A0h] [rbp-98h]
  int v65; // [rsp+1A8h] [rbp-90h]
  int v66; // [rsp+1ACh] [rbp-8Ch]
  __int16 *v67; // [rsp+1B0h] [rbp-88h]
  int v68; // [rsp+1B8h] [rbp-80h]
  int v69; // [rsp+1BCh] [rbp-7Ch]
  _BYTE v70[32]; // [rsp+1C0h] [rbp-78h] BYREF
  unsigned __int16 *v71; // [rsp+1E0h] [rbp-58h]
  int v72; // [rsp+1E8h] [rbp-50h]
  int v73; // [rsp+1ECh] [rbp-4Ch]
  __int16 *v74; // [rsp+1F0h] [rbp-48h]
  int v75; // [rsp+1F8h] [rbp-40h]
  int v76; // [rsp+1FCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v55 = -2LL;
  v42 = this;
  v40 = a2;
  v43 = a3;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v53, this);
    std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
      (__int64)this + 96,
      (__int64)&v57,
      (__int64)a3);
    v6 = (_QWORD *)(v57 + 32);
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v57 + 32, v38);
    if ( v38[0] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v71 = a3 + 4;
        v72 = v26;
        v73 = 0;
        v36 = *a3;
        v74 = (__int16 *)&v36;
        v75 = 2;
        v76 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3E7E, v27, v28, 4u, (EVENT_DATA_DESCRIPTOR *)v70);
      }
      goto LABEL_47;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v64 = a3 + 4;
      v65 = v9;
      v66 = 0;
      v35 = *a3;
      v67 = (__int16 *)&v35;
      v68 = 2;
      v69 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3EDA, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v37 = 0LL;
    switch ( *a3 )
    {
      case '*':
        v10 = Microsoft::Diagnostics::ITraceProfileDef::Create(v58, 0, (__int64)v7, (const char *)v8);
        v11 = *v10;
        v12 = (volatile signed __int32 *)v10[1];
        if ( v12 )
        {
          _InterlockedIncrement(v12 + 2);
          v12 = (volatile signed __int32 *)v10[1];
        }
        v44 = v11;
        v45 = (std::_Ref_count_base *)v12;
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v37,
          &v44);
        if ( v45 )
          std::_Ref_count_base::_Decref(v45);
        v13 = (std::_Ref_count_base *)v58[1];
        break;
      case '+':
        v14 = Microsoft::Diagnostics::ITraceProfileDef::Create(v59, 1, (__int64)v7, (const char *)v8);
        v15 = *v14;
        v16 = (volatile signed __int32 *)v14[1];
        if ( v16 )
        {
          _InterlockedIncrement(v16 + 2);
          v16 = (volatile signed __int32 *)v14[1];
        }
        v46 = v15;
        v47 = (std::_Ref_count_base *)v16;
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v37,
          &v46);
        if ( v47 )
          std::_Ref_count_base::_Decref(v47);
        v13 = (std::_Ref_count_base *)v59[1];
        break;
      case ',':
        v17 = Microsoft::Diagnostics::ITraceProfileDef::Create(v60, 2, (__int64)v7, (const char *)v8);
        v18 = *v17;
        v19 = (volatile signed __int32 *)v17[1];
        if ( v19 )
        {
          _InterlockedIncrement(v19 + 2);
          v19 = (volatile signed __int32 *)v17[1];
        }
        v48 = v18;
        v49 = (std::_Ref_count_base *)v19;
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v37,
          &v48);
        if ( v49 )
          std::_Ref_count_base::_Decref(v49);
        v13 = v60[1];
        break;
      case '-':
        v21 = Microsoft::Diagnostics::ITraceProfileDef::Create(v61, 3, (__int64)v7, (const char *)v8);
        v22 = *v21;
        v23 = (volatile signed __int32 *)v21[1];
        if ( v23 )
        {
          _InterlockedIncrement(v23 + 2);
          v23 = (volatile signed __int32 *)v21[1];
        }
        v50 = v22;
        v51 = (std::_Ref_count_base *)v23;
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v37,
          &v50);
        if ( v51 )
          std::_Ref_count_base::_Decref(v51);
        v13 = (std::_Ref_count_base *)v61[1];
        break;
      default:
        v20 = v37.m128i_i64[0];
LABEL_34:
        if ( !v20 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            456LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x80070490LL);
        v24 = _mm_srli_si128(_mm_load_si128(&v37), 8).m128i_u64[0];
        v25 = (volatile signed __int32 *)v24;
        if ( v24 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
          v25 = (volatile signed __int32 *)v37.m128i_i64[1];
          v20 = v37.m128i_i64[0];
        }
        v62[1] = (__int128)v37;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 8LL))(v20, *((_QWORD *)a3 + 1));
        if ( v25 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v25);
          _InterlockedIncrement(v25 + 2);
          v25 = (volatile signed __int32 *)v37.m128i_i64[1];
        }
        *(__m128i *)v52 = v37;
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v38,
          (__int64 *)v52);
        if ( v52[1] )
          std::_Ref_count_base::_Decref(v52[1]);
        std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
          v6,
          v38);
        v56 = *((_QWORD *)this + 10);
        v6[2] = v56;
        if ( v25 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v25);
LABEL_47:
        v29 = (volatile signed __int32 *)v38[1];
        if ( !*((_BYTE *)this + 160) )
        {
          v41 = 0LL;
          if ( v38[1] )
          {
            _InterlockedIncrement((volatile signed __int32 *)v38[1] + 2);
            v29 = (volatile signed __int32 *)v38[1];
          }
          v41 = *(_OWORD *)v38;
          v62[0] = *(_OWORD *)a3;
          UnbiasedTime = 0LL;
          QueryUnbiasedInterruptTime(&UnbiasedTime);
          Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
            this,
            v62,
            (__int64)v6,
            (__int64)&v41,
            UnbiasedTime / 0x2710);
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v29 )
        {
          _InterlockedIncrement(v29 + 2);
          v29 = (volatile signed __int32 *)v38[1];
        }
        *a2 = v38[0];
        a2[1] = v29;
        if ( v29 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v29);
        if ( v54 )
        {
          v30 = _Mtx_unlock(v53);
          if ( v30 )
            std::_Throw_C_error(v30);
        }
        return a2;
    }
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    v20 = v37.m128i_i64[0];
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)&xmmword_180345060 + 1) + 64LL))(
      *((_QWORD *)&xmmword_180345060 + 1),
      *a3,
      *((_QWORD *)a3 + 1),
      v37.m128i_i64[0]);
    goto LABEL_34;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (_QWORD *)v42 + 12,
      (__int64)v43);
    v33 = wil::ResultFromCaughtException(v32);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_180345060 + 1) + 152LL))(
      *((_QWORD *)&xmmword_180345060 + 1),
      v33);
    v34 = v40;
    *v40 = 0LL;
    v34[1] = 0LL;
    return v40;
  }
  return result;
}
