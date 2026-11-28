/*
 * XREFs of ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800642B0
 * Callers:
 *     ?LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800640DC (-LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV-$shared_ptr@$$CBVIScen.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001BF0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180021170 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x180021938 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D950 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800646C0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800646E8 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180064A54 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??A?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAAAEAUScenarioObjectMapValue@ScenarioObjectCache@Diagnostics@Microsoft@@AEBUScenarioDbLookupPair@45@@Z @ 0x18006D120 (--A-$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Scenario.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ScenarioDef>(
        std::_Mutex_base *this,
        _QWORD *a2,
        __int16 *a3)
{
  __int64 v6; // r9
  __int64 *v7; // r15
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // r8
  volatile signed __int32 *v10; // rbx
  _DWORD *v11; // rdi
  __m128i v12; // xmm6
  __int64 v13; // r12
  unsigned __int64 v14; // xmm0_8
  volatile signed __int32 *v15; // rdi
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v17; // rcx
  _QWORD *result; // rax
  ULONGLONG v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  wil *v23; // rcx
  unsigned int v24; // eax
  int v25; // [rsp+20h] [rbp-128h]
  __int16 v26[8]; // [rsp+30h] [rbp-118h] BYREF
  __int128 v27; // [rsp+40h] [rbp-108h]
  __m128i v28; // [rsp+50h] [rbp-F8h] BYREF
  _DWORD *v29; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v30; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+80h] [rbp-C8h] BYREF
  _QWORD v32[2]; // [rsp+88h] [rbp-C0h] BYREF
  char v33; // [rsp+98h] [rbp-B0h]
  __int64 v34; // [rsp+A0h] [rbp-A8h]
  __m128i v35; // [rsp+B0h] [rbp-98h]
  __int128 v36[2]; // [rsp+C0h] [rbp-88h] BYREF
  volatile signed __int32 *v37; // [rsp+E8h] [rbp-60h]
  std::_Ref_count_base *v38; // [rsp+F8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]
  __int16 v43; // [rsp+168h] [rbp+20h] BYREF

  v32[1] = this;
  v33 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v33 = 1;
    v7 = (__int64 *)std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::operator[](
                      (char *)this + 96,
                      a3);
    v27 = 0LL;
    v8 = (std::_Ref_count_base *)v7[1];
    v9 = 0LL;
    if ( v8 && std::_Ref_count_base::_Incref_nz(v8) )
    {
      v9 = *v7;
      *(_QWORD *)&v27 = *v7;
      v10 = (volatile signed __int32 *)v7[1];
      *((_QWORD *)&v27 + 1) = v10;
    }
    else
    {
      v10 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
    }
    if ( !v9 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037D248 & 8) != 0 && (qword_18037D250 & 8) == qword_18037D250 )
      {
        v43 = *a3;
        v31 = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          (__int64)v8,
          (int)&unk_18032CAFC,
          0LL,
          v6,
          (__int64)&v31,
          (__int64)&v43);
      }
      v35 = 0LL;
      v11 = operator new(0x248uLL);
      v29 = v11;
      v11[2] = 1;
      v11[3] = 1;
      *(_QWORD *)v11 = &std::_Ref_count_obj<Microsoft::Diagnostics::ScenarioDef>::`vftable';
      Microsoft::Diagnostics::ScenarioDef::ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)(v11 + 4), &GUID_NULL);
      v28 = 0LL;
      std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
        &v28,
        (__int64)(v11 + 4),
        (__int64)v11);
      v12 = _mm_load_si128(&v28);
      v35 = v12;
      v32[0] = 0LL;
      v13 = v12.m128i_i64[0];
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *))(**((_QWORD **)&xmmword_180385AD0 + 1) + 48LL))(
        *((_QWORD *)&xmmword_180385AD0 + 1),
        *((_QWORD *)a3 + 1),
        v12.m128i_i64[0],
        v32);
      if ( v12.m128i_i64[0] )
      {
        v14 = _mm_srli_si128(v12, 8).m128i_u64[0];
        v15 = (volatile signed __int32 *)v14;
        if ( v14 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
          v10 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
          v15 = (volatile signed __int32 *)v28.m128i_i64[1];
          v13 = v28.m128i_i64[0];
          v12 = _mm_load_si128(&v28);
        }
        v36[1] = (__int128)v12;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 8LL))(v13, *((_QWORD *)a3 + 1));
        if ( v15 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v15);
          _InterlockedIncrement(v15 + 2);
          v10 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
          v15 = (volatile signed __int32 *)v28.m128i_i64[1];
          v13 = v28.m128i_i64[0];
        }
        *(_QWORD *)&v27 = v13;
        v16 = (std::_Ref_count_base *)v10;
        v37 = v10;
        v10 = v15;
        *((_QWORD *)&v27 + 1) = v15;
        if ( v16 )
          std::_Ref_count_base::_Decref(v16);
        if ( v15 )
        {
          _InterlockedIncrement(v15 + 3);
          v10 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
          v15 = (volatile signed __int32 *)v28.m128i_i64[1];
          v13 = v28.m128i_i64[0];
        }
        *v7 = v13;
        v38 = (std::_Ref_count_base *)v7[1];
        v17 = v38;
        v7[1] = (__int64)v15;
        if ( v17 )
          std::_Ref_count_base::_Decwref(v17);
        v34 = *((_QWORD *)this + 10);
        v7[2] = v34;
        if ( v15 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v15);
LABEL_20:
        if ( !*((_BYTE *)this + 160) )
        {
          v19 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
          v30 = 0LL;
          if ( v10 )
          {
            _InterlockedIncrement(v10 + 2);
            v10 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
          }
          v30 = v27;
          v36[0] = *(_OWORD *)a3;
          Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
            (__int64)this,
            v36,
            (__int64)v7,
            (__int64 *)&v30,
            v19);
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v10 )
        {
          _InterlockedIncrement(v10 + 2);
          v10 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
        }
        *a2 = v27;
        a2[1] = v10;
        if ( v10 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
        std::_Mutex_base::unlock(this);
        return a2;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x80070490LL,
        v25);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
    {
      v26[0] = *a3;
      v29 = (_DWORD *)*((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
        v20,
        (int)&unk_18032CAA0,
        v21,
        v22,
        (__int64)&v29,
        (__int64)v26);
    }
    goto LABEL_20;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)this + 96,
      a3);
    v24 = wil::ResultFromCaughtException(v23);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_180385AD0 + 1) + 152LL))(
      *((_QWORD *)&xmmword_180385AD0 + 1),
      v24);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
