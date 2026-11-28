/*
 * XREFs of ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18011D5F4
 * Callers:
 *     ?GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@XZ @ 0x1801FCF80 (-GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@$$CBVSelfDiagProfi.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001BF0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180022464 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??A?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAAAEAUScenarioObjectMapValue@ScenarioObjectCache@Diagnostics@Microsoft@@AEBUScenarioDbLookupPair@45@@Z @ 0x18002AB50 (--A-$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Scenario.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180041A10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18007F340 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A2AE8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x18011EDD4 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18011EE2C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801286B0 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SelfDiagProfileDef>(
        std::_Mutex_base *this,
        _QWORD *a2,
        __int16 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 *v8; // r13
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // r8
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 *v15; // rax
  __int64 v16; // rsi
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rax
  __int64 *v19; // rax
  std::_Ref_count_base *v20; // rcx
  __int64 v21; // rax
  __int64 *v22; // rax
  std::_Ref_count_base *v23; // rcx
  ULONGLONG v24; // rdx
  _QWORD *result; // rax
  wil *v26; // rcx
  unsigned int v27; // eax
  __int16 v28; // [rsp+32h] [rbp-116h] BYREF
  __int16 v29[6]; // [rsp+34h] [rbp-114h] BYREF
  __int128 v30; // [rsp+40h] [rbp-108h] BYREF
  __int128 v31; // [rsp+50h] [rbp-F8h] BYREF
  __int128 v32; // [rsp+60h] [rbp-E8h] BYREF
  int v33[2]; // [rsp+70h] [rbp-D8h] BYREF
  _QWORD v34[2]; // [rsp+78h] [rbp-D0h] BYREF
  char v35; // [rsp+88h] [rbp-C0h]
  __int64 v36; // [rsp+90h] [rbp-B8h]
  _BYTE v37[8]; // [rsp+98h] [rbp-B0h] BYREF
  std::_Ref_count_base *v38; // [rsp+A0h] [rbp-A8h]
  _BYTE v39[8]; // [rsp+A8h] [rbp-A0h] BYREF
  std::_Ref_count_base *v40; // [rsp+B0h] [rbp-98h]
  _BYTE v41[8]; // [rsp+B8h] [rbp-90h] BYREF
  std::_Ref_count_base *v42; // [rsp+C0h] [rbp-88h]
  _BYTE v43[8]; // [rsp+C8h] [rbp-80h] BYREF
  std::_Ref_count_base *v44; // [rsp+D0h] [rbp-78h]
  _BYTE v45[8]; // [rsp+D8h] [rbp-70h] BYREF
  std::_Ref_count_base *v46; // [rsp+E0h] [rbp-68h]
  __int128 v47[5]; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v34[1] = this;
  v35 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v35 = 1;
    v8 = std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::operator[](
           (_QWORD *)this + 12,
           a3);
    v31 = 0LL;
    v9 = (std::_Ref_count_base *)v8[1];
    v10 = 0LL;
    if ( v9 && std::_Ref_count_base::_Incref_nz(v9) )
    {
      v10 = *v8;
      *(_QWORD *)&v31 = *v8;
      v11 = (volatile signed __int32 *)v8[1];
      *((_QWORD *)&v31 + 1) = v11;
    }
    else
    {
      v11 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
    }
    if ( v10 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037A250 & 8) != 0 && (qword_18037A258 & 8) == qword_18037A258 )
      {
        v29[0] = *a3;
        v34[0] = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          (__int64)v9,
          (int)&unk_18032A12F,
          v10,
          v7,
          (__int64)v34,
          (__int64)v29);
      }
      goto LABEL_43;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
    {
      v28 = *a3;
      *(_QWORD *)v33 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
        v12,
        (int)&unk_18032A18B,
        v13,
        v14,
        (__int64)v33,
        (__int64)&v28);
    }
    v30 = 0LL;
    switch ( *a3 )
    {
      case '+':
        LOBYTE(v6) = 0;
        v15 = (__int64 *)Microsoft::Diagnostics::ITraceProfileDef::Create(v37, v6);
        v16 = *v15;
        v17 = (volatile signed __int32 *)v15[1];
        if ( v17 )
        {
          _InterlockedIncrement(v17 + 2);
          v17 = (volatile signed __int32 *)v15[1];
          v11 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
        }
        *(_QWORD *)&v30 = v16;
        *((_QWORD *)&v30 + 1) = v17;
        if ( v38 )
          std::_Ref_count_base::_Decref(v38);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)&xmmword_180382A80 + 1) + 64LL))(
          *((_QWORD *)&xmmword_180382A80 + 1),
          (unsigned __int16)*a3,
          *((_QWORD *)a3 + 1),
          v16);
        goto LABEL_29;
      case ',':
        LOBYTE(v6) = 1;
        v18 = Microsoft::Diagnostics::ITraceProfileDef::Create(v41, v6);
        v19 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v39,
                           v18);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          &v30,
          v19);
        if ( v40 )
          std::_Ref_count_base::_Decref(v40);
        v20 = v42;
        break;
      case '-':
        LOBYTE(v6) = 2;
        v21 = Microsoft::Diagnostics::ITraceProfileDef::Create(v45, v6);
        v22 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v43,
                           v21);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          &v30,
          v22);
        if ( v44 )
          std::_Ref_count_base::_Decref(v44);
        v20 = v46;
        break;
      default:
        v16 = v30;
LABEL_28:
        v17 = (volatile signed __int32 *)*((_QWORD *)&v30 + 1);
LABEL_29:
        if ( !v16 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            466LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x80070490LL);
        if ( v17 )
        {
          _InterlockedIncrement(v17 + 2);
          v11 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
          v17 = (volatile signed __int32 *)*((_QWORD *)&v30 + 1);
          v16 = v30;
        }
        v47[1] = v30;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 8LL))(v16, *((_QWORD *)a3 + 1));
        if ( v17 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v17);
          _InterlockedIncrement(v17 + 2);
          v11 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
          v17 = (volatile signed __int32 *)*((_QWORD *)&v30 + 1);
          v16 = v30;
        }
        *(_QWORD *)&v31 = v16;
        v23 = (std::_Ref_count_base *)v11;
        v11 = v17;
        *((_QWORD *)&v31 + 1) = v17;
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
        std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
          v8,
          &v31);
        v36 = *((_QWORD *)this + 10);
        v8[2] = v36;
        if ( v17 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v17);
LABEL_43:
        if ( !*((_BYTE *)this + 160) )
        {
          v24 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
          v32 = 0LL;
          if ( v11 )
          {
            _InterlockedIncrement(v11 + 2);
            v11 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
          }
          v32 = v31;
          v47[0] = *(_OWORD *)a3;
          Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
            (__int64)this,
            v47,
            (__int64)v8,
            (__int64 *)&v32,
            v24);
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v11 )
        {
          _InterlockedIncrement(v11 + 2);
          v11 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
        }
        *a2 = v31;
        a2[1] = v11;
        if ( v11 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v11);
        std::_Mutex_base::unlock(this);
        return a2;
    }
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    v16 = v30;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)&xmmword_180382A80 + 1) + 64LL))(
      *((_QWORD *)&xmmword_180382A80 + 1),
      (unsigned __int16)*a3,
      *((_QWORD *)a3 + 1),
      v30);
    goto LABEL_28;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)this + 96,
      a3);
    v27 = wil::ResultFromCaughtException(v26);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_180382A80 + 1) + 152LL))(
      *((_QWORD *)&xmmword_180382A80 + 1),
      v27);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
