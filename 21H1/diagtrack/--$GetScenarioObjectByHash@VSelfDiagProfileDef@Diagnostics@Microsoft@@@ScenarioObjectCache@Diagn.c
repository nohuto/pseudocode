/*
 * XREFs of ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801021F0
 * Callers:
 *     ?GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@XZ @ 0x1801FE400 (-GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@$$CBVSelfDiagProfi.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001BF0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180031B44 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??A?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAAAEAUScenarioObjectMapValue@ScenarioObjectCache@Diagnostics@Microsoft@@AEBUScenarioDbLookupPair@45@@Z @ 0x18003A210 (--A-$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Scenario.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18008FE90 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x180101944 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18010199C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18012C274 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SelfDiagProfileDef>(
        std::_Mutex_base *this,
        _QWORD *a2,
        __int16 *a3)
{
  const char *v6; // r9
  __int64 *v7; // r13
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // r8
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rsi
  volatile signed __int32 *v14; // rbx
  _QWORD *v15; // rax
  __int64 *v16; // rax
  std::_Ref_count_base *v17; // rcx
  _QWORD *v18; // rax
  __int64 *v19; // rax
  std::_Ref_count_base *v20; // rcx
  ULONGLONG v21; // rdx
  _QWORD *result; // rax
  wil *v23; // rcx
  unsigned int v24; // eax
  __int16 v25; // [rsp+32h] [rbp-116h] BYREF
  __int16 v26[6]; // [rsp+34h] [rbp-114h] BYREF
  __int128 v27; // [rsp+40h] [rbp-108h] BYREF
  __int128 v28; // [rsp+50h] [rbp-F8h] BYREF
  __int128 v29; // [rsp+60h] [rbp-E8h] BYREF
  int v30[2]; // [rsp+70h] [rbp-D8h] BYREF
  _QWORD v31[2]; // [rsp+78h] [rbp-D0h] BYREF
  char v32; // [rsp+88h] [rbp-C0h]
  __int64 v33; // [rsp+90h] [rbp-B8h]
  __int64 v34; // [rsp+98h] [rbp-B0h] BYREF
  std::_Ref_count_base *v35; // [rsp+A0h] [rbp-A8h]
  _BYTE v36[8]; // [rsp+A8h] [rbp-A0h] BYREF
  std::_Ref_count_base *v37; // [rsp+B0h] [rbp-98h]
  std::_Ref_count_base *v38[2]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v39[8]; // [rsp+C8h] [rbp-80h] BYREF
  std::_Ref_count_base *v40; // [rsp+D0h] [rbp-78h]
  _QWORD v41[3]; // [rsp+D8h] [rbp-70h] BYREF
  __int128 v42[5]; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v31[1] = this;
  v32 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v32 = 1;
    v7 = std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::operator[](
           (_QWORD *)this + 12,
           a3);
    v28 = 0LL;
    v8 = (std::_Ref_count_base *)v7[1];
    v9 = 0LL;
    if ( v8 && std::_Ref_count_base::_Incref_nz(v8) )
    {
      v9 = *v7;
      *(_QWORD *)&v28 = *v7;
      v10 = (volatile signed __int32 *)v7[1];
      *((_QWORD *)&v28 + 1) = v10;
    }
    else
    {
      v10 = (volatile signed __int32 *)*((_QWORD *)&v28 + 1);
    }
    if ( v9 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_180378218 & 8) != 0 && (qword_180378220 & 8) == qword_180378220 )
      {
        v26[0] = *a3;
        v31[0] = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          (__int64)v8,
          (int)&unk_180328B2D,
          v9,
          (__int64)v6,
          (__int64)v31,
          (__int64)v26);
      }
      goto LABEL_43;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
    {
      v25 = *a3;
      *(_QWORD *)v30 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
        v11,
        (int)&unk_180328AD3,
        v9,
        (__int64)v6,
        (__int64)v30,
        (__int64)&v25);
    }
    v27 = 0LL;
    switch ( *a3 )
    {
      case '+':
        v12 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v34, 0, v9, v6);
        v13 = *v12;
        v14 = (volatile signed __int32 *)v12[1];
        if ( v14 )
        {
          _InterlockedIncrement(v14 + 2);
          v14 = (volatile signed __int32 *)v12[1];
          v10 = (volatile signed __int32 *)*((_QWORD *)&v28 + 1);
        }
        *(_QWORD *)&v27 = v13;
        *((_QWORD *)&v27 + 1) = v14;
        if ( v35 )
          std::_Ref_count_base::_Decref(v35);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)&xmmword_1803808F0 + 1) + 64LL))(
          *((_QWORD *)&xmmword_1803808F0 + 1),
          (unsigned __int16)*a3,
          *((_QWORD *)a3 + 1),
          v13);
        goto LABEL_29;
      case ',':
        v15 = Microsoft::Diagnostics::ITraceProfileDef::Create(v38, 1, v9, v6);
        v16 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v36,
                           v15);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          &v27,
          v16);
        if ( v37 )
          std::_Ref_count_base::_Decref(v37);
        v17 = v38[1];
        break;
      case '-':
        v18 = Microsoft::Diagnostics::ITraceProfileDef::Create(v41, 2, v9, v6);
        v19 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v39,
                           v18);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          &v27,
          v19);
        if ( v40 )
          std::_Ref_count_base::_Decref(v40);
        v17 = (std::_Ref_count_base *)v41[1];
        break;
      default:
        v13 = v27;
LABEL_28:
        v14 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
LABEL_29:
        if ( !v13 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1D2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x80070490LL);
        if ( v14 )
        {
          _InterlockedIncrement(v14 + 2);
          v10 = (volatile signed __int32 *)*((_QWORD *)&v28 + 1);
          v14 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
          v13 = v27;
        }
        v42[1] = v27;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 8LL))(v13, *((_QWORD *)a3 + 1));
        if ( v14 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
          _InterlockedIncrement(v14 + 2);
          v10 = (volatile signed __int32 *)*((_QWORD *)&v28 + 1);
          v14 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
          v13 = v27;
        }
        *(_QWORD *)&v28 = v13;
        v20 = (std::_Ref_count_base *)v10;
        v10 = v14;
        *((_QWORD *)&v28 + 1) = v14;
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
        std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
          v7,
          &v28);
        v33 = *((_QWORD *)this + 10);
        v7[2] = v33;
        if ( v14 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
LABEL_43:
        if ( !*((_BYTE *)this + 160) )
        {
          v21 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
          v29 = 0LL;
          if ( v10 )
          {
            _InterlockedIncrement(v10 + 2);
            v10 = (volatile signed __int32 *)*((_QWORD *)&v28 + 1);
          }
          v29 = v28;
          v42[0] = *(_OWORD *)a3;
          Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
            (__int64)this,
            v42,
            (__int64)v7,
            (__int64)&v29,
            v21);
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v10 )
        {
          _InterlockedIncrement(v10 + 2);
          v10 = (volatile signed __int32 *)*((_QWORD *)&v28 + 1);
        }
        *a2 = v28;
        a2[1] = v10;
        if ( v10 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
        std::_Mutex_base::unlock(this);
        return a2;
    }
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    v13 = v27;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)&xmmword_1803808F0 + 1) + 64LL))(
      *((_QWORD *)&xmmword_1803808F0 + 1),
      (unsigned __int16)*a3,
      *((_QWORD *)a3 + 1),
      v27);
    goto LABEL_28;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)this + 96,
      a3);
    v24 = wil::ResultFromCaughtException(v23);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_1803808F0 + 1) + 152LL))(
      *((_QWORD *)&xmmword_1803808F0 + 1),
      v24);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
