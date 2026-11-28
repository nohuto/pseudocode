/*
 * XREFs of ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801014CC
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802160E0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001BF0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180031B44 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??A?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAAAEAUScenarioObjectMapValue@ScenarioObjectCache@Diagnostics@Microsoft@@AEBUScenarioDbLookupPair@45@@Z @ 0x18003A210 (--A-$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Scenario.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18008FE90 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x180101944 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18010199C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITraceProfileDef>(
        std::_Mutex_base *this,
        _QWORD *a2,
        __int16 *a3)
{
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 *v8; // rsi
  __int64 v9; // r9
  std::_Ref_count_base *v10; // rcx
  __int64 v11; // r8
  volatile signed __int32 *v12; // rdi
  __int64 *v13; // rax
  __int64 v14; // rsi
  volatile signed __int32 *v15; // rbx
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v17; // rcx
  ULONGLONG v18; // rdx
  _QWORD *result; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  wil *v22; // rcx
  unsigned int v23; // eax
  __int16 v24; // [rsp+32h] [rbp-106h] BYREF
  __int16 v25[6]; // [rsp+34h] [rbp-104h] BYREF
  __int128 v26; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v27; // [rsp+50h] [rbp-E8h]
  __int64 *v28; // [rsp+60h] [rbp-D8h]
  __int64 v29; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+80h] [rbp-B8h] BYREF
  std::_Mutex_base *v32; // [rsp+90h] [rbp-A8h]
  char v33; // [rsp+98h] [rbp-A0h]
  __int64 v34; // [rsp+A0h] [rbp-98h]
  _BYTE v35[8]; // [rsp+A8h] [rbp-90h] BYREF
  std::_Ref_count_base *v36; // [rsp+B0h] [rbp-88h]
  _BYTE v37[8]; // [rsp+B8h] [rbp-80h] BYREF
  std::_Ref_count_base *v38; // [rsp+C0h] [rbp-78h]
  _BYTE v39[8]; // [rsp+C8h] [rbp-70h] BYREF
  std::_Ref_count_base *v40; // [rsp+D0h] [rbp-68h]
  __int128 v41[5]; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v32 = this;
  v6 = 0LL;
  v33 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v33 = 1;
    v8 = std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::operator[](
           (_QWORD *)this + 12,
           a3);
    v28 = v8;
    v26 = 0LL;
    v10 = (std::_Ref_count_base *)v8[1];
    v11 = 0LL;
    if ( v10 && std::_Ref_count_base::_Incref_nz(v10) )
    {
      v11 = *v8;
      *(_QWORD *)&v26 = *v8;
      v12 = (volatile signed __int32 *)v8[1];
      *((_QWORD *)&v26 + 1) = v12;
    }
    else
    {
      v12 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
    }
    if ( !v11 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u )
        goto LABEL_39;
      while ( 1 )
      {
        v27 = 0LL;
        if ( *a3 == 43 )
        {
          LOBYTE(v7) = 0;
          v20 = (__int64 *)Microsoft::Diagnostics::ITraceProfileDef::Create(v35, v7);
          v14 = *v20;
          v15 = (volatile signed __int32 *)v20[1];
          if ( v15 )
          {
            _InterlockedIncrement(v15 + 2);
            v15 = (volatile signed __int32 *)v20[1];
            v12 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
          }
          *(_QWORD *)&v27 = v14;
          *((_QWORD *)&v27 + 1) = v15;
          if ( v36 )
            std::_Ref_count_base::_Decref(v36);
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)&xmmword_1803808F0 + 1) + 64LL))(
            *((_QWORD *)&xmmword_1803808F0 + 1),
            (unsigned __int16)*a3,
            *((_QWORD *)a3 + 1),
            v14);
          v6 = v14;
        }
        else
        {
          if ( *a3 == 44 )
          {
            LOBYTE(v7) = 1;
            v21 = (__int64 *)Microsoft::Diagnostics::ITraceProfileDef::Create(v37, v7);
            v14 = *v21;
            v6 = *v21;
            v15 = (volatile signed __int32 *)v21[1];
            if ( v15 )
            {
              _InterlockedIncrement(v15 + 2);
              v15 = (volatile signed __int32 *)v21[1];
              v12 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
            }
            v16 = v38;
          }
          else
          {
            if ( *a3 != 45 )
            {
              v15 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
              v14 = v27;
              goto LABEL_16;
            }
            LOBYTE(v7) = 2;
            v13 = (__int64 *)Microsoft::Diagnostics::ITraceProfileDef::Create(v39, v7);
            v14 = *v13;
            v6 = *v13;
            v15 = (volatile signed __int32 *)v13[1];
            if ( v15 )
            {
              _InterlockedIncrement(v15 + 2);
              v15 = (volatile signed __int32 *)v13[1];
              v12 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
            }
            v16 = v40;
          }
          *((_QWORD *)&v27 + 1) = v15;
          *(_QWORD *)&v27 = v14;
          if ( v16 )
            std::_Ref_count_base::_Decref(v16);
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)&xmmword_1803808F0 + 1) + 64LL))(
            *((_QWORD *)&xmmword_1803808F0 + 1),
            (unsigned __int16)*a3,
            *((_QWORD *)a3 + 1),
            v14);
        }
LABEL_16:
        if ( v6 )
        {
          if ( v15 )
          {
            _InterlockedIncrement(v15 + 2);
            v12 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
            v15 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
            v14 = v27;
          }
          v41[1] = v27;
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 8LL))(v14, *((_QWORD *)a3 + 1));
          if ( v15 )
          {
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v15);
            _InterlockedIncrement(v15 + 2);
            v12 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
            v15 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
            v14 = v27;
          }
          *(_QWORD *)&v26 = v14;
          v17 = (std::_Ref_count_base *)v12;
          v12 = v15;
          *((_QWORD *)&v26 + 1) = v15;
          if ( v17 )
            std::_Ref_count_base::_Decref(v17);
          v8 = v28;
          std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
            v28,
            &v26);
          v34 = *((_QWORD *)this + 10);
          v8[2] = v34;
          if ( v15 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v15);
          goto LABEL_25;
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1D2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x80070490LL);
LABEL_39:
        if ( (qword_180378218 & 8) != 0 && (qword_180378220 & 8) == qword_180378220 )
        {
          v24 = *a3;
          v29 = *((_QWORD *)a3 + 1);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
            (__int64)v10,
            (int)&unk_180328AD3,
            v11,
            v9,
            (__int64)&v29,
            (__int64)&v24);
        }
      }
    }
    if ( *(_DWORD *)&CallbackContext > 4u && (qword_180378218 & 8) != 0 && (qword_180378220 & 8) == qword_180378220 )
    {
      v25[0] = *a3;
      v30 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
        (__int64)v10,
        (int)&unk_180328B2D,
        v11,
        v9,
        (__int64)&v30,
        (__int64)v25);
    }
LABEL_25:
    if ( !*((_BYTE *)this + 160) )
    {
      v18 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
      v31 = 0LL;
      if ( v12 )
      {
        _InterlockedIncrement(v12 + 2);
        v12 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
      }
      v31 = v26;
      v41[0] = *(_OWORD *)a3;
      Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
        (__int64)this,
        v41,
        (__int64)v8,
        (__int64)&v31,
        v18);
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v12 )
    {
      _InterlockedIncrement(v12 + 2);
      v12 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
    }
    *a2 = v26;
    a2[1] = v12;
    if ( v12 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
    std::_Mutex_base::unlock(this);
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)this + 96,
      a3);
    v23 = wil::ResultFromCaughtException(v22);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_1803808F0 + 1) + 152LL))(
      *((_QWORD *)&xmmword_1803808F0 + 1),
      v23);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
