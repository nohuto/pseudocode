/*
 * XREFs of ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180139090
 * Callers:
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x18013AF48 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 *     ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18014F770 (-GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIFil.c)
 *     ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x18015AC30 (-GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@U-$pair@_NV-$shared_p.c)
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
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18016058C (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(
        Microsoft::Diagnostics::ScenarioObjectCache *this,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  _QWORD *v6; // r13
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 *v9; // rax
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rcx
  std::_Ref_count_base *v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rdx
  volatile signed __int32 *v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rdx
  volatile signed __int32 *v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rdx
  volatile signed __int32 *v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rdx
  volatile signed __int32 *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rdx
  volatile signed __int32 *v30; // rcx
  std::_Ref_count_base *v31; // rdi
  volatile signed __int32 *v32; // rbx
  __m128i si128; // xmm6
  const GUID *v34; // r8
  const GUID *v35; // r9
  volatile signed __int32 *v36; // rbx
  int v37; // eax
  _QWORD *result; // rax
  wil *v39; // rcx
  unsigned int v40; // r8d
  _QWORD *v41; // rax
  std::_Ref_count_base *v42[2]; // [rsp+30h] [rbp-2E8h] BYREF
  unsigned __int16 v43; // [rsp+40h] [rbp-2D8h] BYREF
  unsigned __int16 v44; // [rsp+42h] [rbp-2D6h] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+50h] [rbp-2C8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+60h] [rbp-2B8h] BYREF
  _QWORD *v47; // [rsp+68h] [rbp-2B0h]
  __int128 v48; // [rsp+70h] [rbp-2A8h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v49; // [rsp+80h] [rbp-298h]
  unsigned __int16 *v50; // [rsp+90h] [rbp-288h]
  __int64 v51; // [rsp+A0h] [rbp-278h] BYREF
  std::_Ref_count_base *v52; // [rsp+A8h] [rbp-270h]
  __int64 v53; // [rsp+B0h] [rbp-268h] BYREF
  std::_Ref_count_base *v54; // [rsp+B8h] [rbp-260h]
  __int64 v55; // [rsp+C0h] [rbp-258h] BYREF
  std::_Ref_count_base *v56; // [rsp+C8h] [rbp-250h]
  __int64 v57; // [rsp+D0h] [rbp-248h] BYREF
  std::_Ref_count_base *v58; // [rsp+D8h] [rbp-240h]
  __int64 v59; // [rsp+E0h] [rbp-238h] BYREF
  std::_Ref_count_base *v60; // [rsp+E8h] [rbp-230h]
  __int64 v61; // [rsp+F0h] [rbp-228h] BYREF
  std::_Ref_count_base *v62; // [rsp+F8h] [rbp-220h]
  __int64 v63; // [rsp+100h] [rbp-218h] BYREF
  std::_Ref_count_base *v64; // [rsp+108h] [rbp-210h]
  std::_Ref_count_base *v65[2]; // [rsp+110h] [rbp-208h] BYREF
  _Mtx_t v66; // [rsp+120h] [rbp-1F8h] BYREF
  char v67; // [rsp+128h] [rbp-1F0h]
  __int64 v68; // [rsp+130h] [rbp-1E8h]
  __int64 v69; // [rsp+138h] [rbp-1E0h]
  __int64 v70; // [rsp+140h] [rbp-1D8h] BYREF
  __int128 v71; // [rsp+150h] [rbp-1C8h] BYREF
  _BYTE v72[8]; // [rsp+160h] [rbp-1B8h] BYREF
  std::_Ref_count_base *v73; // [rsp+168h] [rbp-1B0h]
  __int128 v74; // [rsp+170h] [rbp-1A8h] BYREF
  _BYTE v75[8]; // [rsp+180h] [rbp-198h] BYREF
  std::_Ref_count_base *v76; // [rsp+188h] [rbp-190h]
  __int128 v77; // [rsp+190h] [rbp-188h] BYREF
  _BYTE v78[8]; // [rsp+1A0h] [rbp-178h] BYREF
  std::_Ref_count_base *v79; // [rsp+1A8h] [rbp-170h]
  __int128 v80; // [rsp+1B0h] [rbp-168h] BYREF
  _BYTE v81[8]; // [rsp+1C0h] [rbp-158h] BYREF
  std::_Ref_count_base *v82; // [rsp+1C8h] [rbp-150h]
  __int128 v83; // [rsp+1D0h] [rbp-148h] BYREF
  _BYTE v84[8]; // [rsp+1E0h] [rbp-138h] BYREF
  std::_Ref_count_base *v85; // [rsp+1E8h] [rbp-130h]
  __int128 v86; // [rsp+1F0h] [rbp-128h] BYREF
  _BYTE v87[8]; // [rsp+200h] [rbp-118h] BYREF
  std::_Ref_count_base *v88; // [rsp+208h] [rbp-110h]
  __int128 v89; // [rsp+210h] [rbp-108h] BYREF
  _BYTE v90[8]; // [rsp+220h] [rbp-F8h] BYREF
  std::_Ref_count_base *v91; // [rsp+228h] [rbp-F0h]
  __int128 v92[2]; // [rsp+230h] [rbp-E8h] BYREF
  _BYTE pData[32]; // [rsp+250h] [rbp-C8h] BYREF
  unsigned __int16 *v94; // [rsp+270h] [rbp-A8h]
  int v95; // [rsp+278h] [rbp-A0h]
  int v96; // [rsp+27Ch] [rbp-9Ch]
  __int16 *v97; // [rsp+280h] [rbp-98h]
  int v98; // [rsp+288h] [rbp-90h]
  int v99; // [rsp+28Ch] [rbp-8Ch]
  _BYTE v100[32]; // [rsp+290h] [rbp-88h] BYREF
  unsigned __int16 *v101; // [rsp+2B0h] [rbp-68h]
  int v102; // [rsp+2B8h] [rbp-60h]
  int v103; // [rsp+2BCh] [rbp-5Ch]
  __int16 *v104; // [rsp+2C0h] [rbp-58h]
  int v105; // [rsp+2C8h] [rbp-50h]
  int v106; // [rsp+2CCh] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v68 = -2LL;
  v49 = this;
  v47 = a2;
  v50 = a3;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v66, this);
    std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
      (__int64)this + 96,
      (__int64)&v70,
      (__int64)a3);
    v6 = (_QWORD *)(v70 + 32);
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v70 + 32, v45);
    if ( !v45[0] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v94 = a3 + 4;
        v95 = 8;
        v96 = 0;
        v43 = *a3;
        v97 = (__int16 *)&v43;
        v98 = 2;
        v99 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3EDA, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *(_OWORD *)v42 = 0LL;
      switch ( *a3 )
      {
        case 5u:
          v71 = *(_OWORD *)&off_18026FA40;
          v9 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v72, &v71);
          v10 = *v9;
          v11 = (volatile signed __int32 *)v9[1];
          if ( v11 )
          {
            _InterlockedIncrement(v11 + 2);
            v11 = (volatile signed __int32 *)v9[1];
          }
          v55 = v10;
          v56 = (std::_Ref_count_base *)v11;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v42,
            &v55);
          if ( v56 )
            std::_Ref_count_base::_Decref(v56);
          v12 = v73;
LABEL_42:
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
LABEL_51:
          v31 = v42[0];
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, std::_Ref_count_base *))(**((_QWORD **)&xmmword_180345060 + 1)
                                                                                 + 64LL))(
            *((_QWORD *)&xmmword_180345060 + 1),
            *a3,
            *((_QWORD *)a3 + 1),
            v42[0]);
          if ( !v31 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              456LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x80070490LL);
          v32 = (volatile signed __int32 *)v42[1];
          if ( v42[1] )
          {
            _InterlockedIncrement((volatile signed __int32 *)v42[1] + 2);
            v32 = (volatile signed __int32 *)v42[1];
            v31 = v42[0];
          }
          si128 = _mm_load_si128((const __m128i *)v42);
          v92[1] = (__int128)si128;
          (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v31 + 8LL))(v31, *((_QWORD *)a3 + 1));
          if ( v32 )
          {
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v32);
            _InterlockedIncrement(v32 + 2);
            v32 = (volatile signed __int32 *)v42[1];
            si128 = _mm_load_si128((const __m128i *)v42);
          }
          *(__m128i *)v65 = si128;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v45,
            (__int64 *)v65);
          if ( v65[1] )
            std::_Ref_count_base::_Decref(v65[1]);
          std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
            v6,
            v45);
          v69 = *((_QWORD *)this + 10);
          v6[2] = v69;
          if ( v32 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v32);
LABEL_65:
          v36 = (volatile signed __int32 *)v45[1];
          if ( !*((_BYTE *)this + 160) )
          {
            v48 = 0LL;
            if ( v45[1] )
            {
              _InterlockedIncrement((volatile signed __int32 *)v45[1] + 2);
              v36 = (volatile signed __int32 *)v45[1];
            }
            v48 = *(_OWORD *)v45;
            v92[0] = *(_OWORD *)a3;
            UnbiasedTime = 0LL;
            QueryUnbiasedInterruptTime(&UnbiasedTime);
            Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
              this,
              v92,
              (__int64)v6,
              (__int64)&v48,
              UnbiasedTime / 0x2710);
          }
          *a2 = 0LL;
          a2[1] = 0LL;
          if ( v36 )
          {
            _InterlockedIncrement(v36 + 2);
            v36 = (volatile signed __int32 *)v45[1];
          }
          *a2 = v45[0];
          a2[1] = v36;
          if ( v36 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v36);
          if ( v67 )
          {
            v37 = _Mtx_unlock(v66);
            if ( v37 )
              std::_Throw_C_error(v37);
          }
          return a2;
        case 6u:
          v74 = *(_OWORD *)&off_18026FA20;
          v13 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v75, &v74);
          v14 = *v13;
          v15 = (volatile signed __int32 *)v13[1];
          if ( v15 )
          {
            _InterlockedIncrement(v15 + 2);
            v15 = (volatile signed __int32 *)v13[1];
          }
          v57 = v14;
          v58 = (std::_Ref_count_base *)v15;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v42,
            &v57);
          if ( v58 )
            std::_Ref_count_base::_Decref(v58);
          v12 = v76;
          goto LABEL_42;
        case 7u:
          v77 = *(_OWORD *)&off_18026FA30;
          v16 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v78, &v77);
          v17 = *v16;
          v18 = (volatile signed __int32 *)v16[1];
          if ( v18 )
          {
            _InterlockedIncrement(v18 + 2);
            v18 = (volatile signed __int32 *)v16[1];
          }
          v59 = v17;
          v60 = (std::_Ref_count_base *)v18;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v42,
            &v59);
          if ( v60 )
            std::_Ref_count_base::_Decref(v60);
          v12 = v79;
          goto LABEL_42;
        case 8u:
          v80 = *(_OWORD *)&off_18026FA00;
          v19 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v81, &v80);
          v20 = *v19;
          v21 = (volatile signed __int32 *)v19[1];
          if ( v21 )
          {
            _InterlockedIncrement(v21 + 2);
            v21 = (volatile signed __int32 *)v19[1];
          }
          v61 = v20;
          v62 = (std::_Ref_count_base *)v21;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v42,
            &v61);
          if ( v62 )
            std::_Ref_count_base::_Decref(v62);
          v12 = v82;
          goto LABEL_42;
        case 9u:
          v83 = *(_OWORD *)&off_18026FA10;
          v22 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v84, &v83);
          v23 = *v22;
          v24 = (volatile signed __int32 *)v22[1];
          if ( v24 )
          {
            _InterlockedIncrement(v24 + 2);
            v24 = (volatile signed __int32 *)v22[1];
          }
          v63 = v23;
          v64 = (std::_Ref_count_base *)v24;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v42,
            &v63);
          if ( v64 )
            std::_Ref_count_base::_Decref(v64);
          v12 = v85;
          goto LABEL_42;
        case 0xAu:
          v86 = *(_OWORD *)&off_18026F9E0;
          v25 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v87, &v86);
          v26 = *v25;
          v27 = (volatile signed __int32 *)v25[1];
          if ( v27 )
          {
            _InterlockedIncrement(v27 + 2);
            v27 = (volatile signed __int32 *)v25[1];
          }
          v51 = v26;
          v52 = (std::_Ref_count_base *)v27;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v42,
            &v51);
          if ( v52 )
            std::_Ref_count_base::_Decref(v52);
          v12 = v88;
          goto LABEL_42;
        case 0xBu:
          v89 = *(_OWORD *)&off_18026F9F0;
          v28 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v90, &v89);
          v29 = *v28;
          v30 = (volatile signed __int32 *)v28[1];
          if ( v30 )
          {
            _InterlockedIncrement(v30 + 2);
            v30 = (volatile signed __int32 *)v28[1];
          }
          v53 = v29;
          v54 = (std::_Ref_count_base *)v30;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v42,
            &v53);
          if ( v54 )
            std::_Ref_count_base::_Decref(v54);
          if ( v91 )
            std::_Ref_count_base::_Decref(v91);
          goto LABEL_51;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        237LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x80004005LL);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v101 = a3 + 4;
      v102 = 8;
      v103 = 0;
      v44 = *a3;
      v104 = (__int16 *)&v44;
      v105 = 2;
      v106 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3E7E, v34, v35, 4u, (EVENT_DATA_DESCRIPTOR *)v100);
    }
    goto LABEL_65;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)v49 + 96,
      v50);
    v40 = wil::ResultFromCaughtException(v39);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_180345060 + 1) + 152LL))(
      *((_QWORD *)&xmmword_180345060 + 1),
      v40);
    v41 = v47;
    *v47 = 0LL;
    v41[1] = 0LL;
    return v47;
  }
  return result;
}
