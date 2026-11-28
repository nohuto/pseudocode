/*
 * XREFs of ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1801B79D8
 * Callers:
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801B7378 (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z @ 0x1800072EC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180017CA0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180021170 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D950 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??A?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAAAEAUScenarioObjectMapValue@ScenarioObjectCache@Diagnostics@Microsoft@@AEBUScenarioDbLookupPair@45@@Z @ 0x18006D120 (--A-$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Scenario.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18008F780 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800AC1C4 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?lock@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@2@XZ @ 0x180107B90 (-lock@-$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA-AV-$shared_ptr@$$C.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801BAC34 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash(
        __int64 a1,
        __int64 a2,
        __int16 *a3)
{
  __int64 *v6; // r14
  __int64 *v7; // r15
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 *v20; // [rsp+30h] [rbp-29h] BYREF
  std::_Ref_count_base *v21; // [rsp+38h] [rbp-21h]
  __int128 v22; // [rsp+40h] [rbp-19h] BYREF
  __int128 v23; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v24[16]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v25; // [rsp+70h] [rbp+17h] BYREF
  int v26; // [rsp+78h] [rbp+1Fh]
  int v27; // [rsp+7Ch] [rbp+23h]
  char v28; // [rsp+80h] [rbp+27h]
  const wchar_t *v29; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v30; // [rsp+D8h] [rbp+7Fh] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v24,
    (struct _Mtx_internal_imp_t *)a1);
  v6 = std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::operator[](
         (_QWORD *)(a1 + 96),
         a3);
  std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v6, &v20);
  v7 = v20;
  if ( v20 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
    {
      v29 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)a3);
      v30 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v13,
        byte_180327877,
        v14,
        v15,
        (__int64)&v30,
        &v29);
    }
    Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v23,
      &v20);
    v22 = *(_OWORD *)a3;
    Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(a1, &v22, (__int64)v6, v16, v17);
    v25 = 0LL;
    v26 = 0;
    v27 = 0;
    v28 = 1;
    v18 = *v7;
    *(_QWORD *)&v22 = &v25;
    DWORD2(v22) = 0;
    v23 = v22;
    (*(void (__fastcall **)(__int64 *, __int64 *, __int128 *, _QWORD))(v18 + 48))(v7, &v25, &v23, 0LL);
    *(_QWORD *)a2 = v25;
    *(_DWORD *)(a2 + 8) = v26;
    *(_DWORD *)(a2 + 12) = v27;
    *(_BYTE *)(a2 + 16) = v28;
    v25 = 0LL;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    JsonInternal::PodVectorBase::Deallocate(0LL);
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, (unsigned int)((_DWORD)v20 + 8)) )
    {
      v29 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)a3);
      v30 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v8,
        byte_1803277C1,
        v9,
        v10,
        (__int64)&v30,
        &v29);
    }
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
      v6,
      &v20);
    v6[2] = *(_QWORD *)(a1 + 80);
    Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v22,
      &v20);
    v23 = *(_OWORD *)a3;
    Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(a1, &v23, (__int64)v6, v11, v12);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)&xmmword_180385AD0 + 1) + 56LL))(
      *((_QWORD *)&xmmword_180385AD0 + 1),
      a2,
      (unsigned __int16)*a3,
      *((_QWORD *)a3 + 1));
  }
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v24);
  return a2;
}
