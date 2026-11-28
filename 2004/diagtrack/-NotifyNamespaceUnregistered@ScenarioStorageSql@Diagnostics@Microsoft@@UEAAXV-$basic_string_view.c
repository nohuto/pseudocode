/*
 * XREFs of ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800258A0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180009A18 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180023F44 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800268D0 (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18002768C (--1-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180158330 (-IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV-$basic_string_.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801BB4C4 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180213E2C (-GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScen.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ScenarioStorageSql::NotifyNamespaceUnregistered(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  __int64 v5; // rsi
  const char *v6; // r9
  __int64 (__fastcall *v7)(__int64, Microsoft::Diagnostics::ScenarioStorageSql **, unsigned __int64); // rbx
  unsigned __int64 NamespaceHash; // rax
  int v9; // eax
  const char *v10; // r9
  Microsoft::Diagnostics::ScenarioStorageSql *v11; // rcx
  unsigned __int64 *v12; // rbx
  Microsoft::Diagnostics::ScenarioStorageSql *v13; // rdi
  _QWORD *v14; // r14
  _QWORD *j; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // r14
  _QWORD *i; // rbx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __m128i v25; // [rsp+30h] [rbp-88h] BYREF
  __m128i v26; // [rsp+40h] [rbp-78h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql *v27[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v28[8]; // [rsp+70h] [rbp-48h] BYREF
  _QWORD *v29; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v31; // [rsp+D8h] [rbp+20h] BYREF

  v5 = *((_QWORD *)&xmmword_180382A80 + 1);
  try
  {
    if ( !(*(unsigned __int8 (**)(void))(**((_QWORD **)&xmmword_180382A80 + 1) + 112LL))() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        v6);
      __debugbreak();
    }
    v25 = *a3;
    v26 = *a2;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
                            retaddr,
                            &v26,
                            &v25) )
    {
      v26 = *(__m128i *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature;
      v25 = *a3;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v25, &v26) )
      {
        v26 = *(__m128i *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
        v25 = *a3;
        v9 = Microsoft::Diagnostics::Utils::String::ICompare(&v25, &v26);
        if ( v9 )
          return v9;
        v25.m128i_i64[0] = *((_QWORD *)*(&xmmword_1803829C0 + 1) + 5);
        v25.m128i_i64[1] = (__int64)*(&xmmword_1803829C0 + 1) + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v25, v28);
        v19 = v29;
        for ( i = (_QWORD *)*v29; i != v19; i = (_QWORD *)*i )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
          {
            v31 = i[3];
            v25.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(i + 2));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v21,
              byte_18032A311,
              v22,
              v23,
              (const wchar_t **)&v25,
              (__int64)&v31);
          }
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 144LL))(
            v5,
            *((unsigned __int16 *)i + 8),
            i[3]);
        }
      }
      else
      {
        v25.m128i_i64[0] = *((_QWORD *)*(&xmmword_1803829C0 + 1) + 4);
        v25.m128i_i64[1] = (__int64)*(&xmmword_1803829C0 + 1) + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v25, v28);
        v14 = v29;
        for ( j = (_QWORD *)*v29; j != v14; j = (_QWORD *)*j )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
          {
            v31 = j[3];
            v25.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(j + 2));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v16,
              byte_18032A36E,
              v17,
              v18,
              (const wchar_t **)&v25,
              (__int64)&v31);
          }
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 144LL))(
            v5,
            *((unsigned __int16 *)j + 8),
            j[3]);
        }
      }
      LOBYTE(v9) = std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>(v28);
    }
    else
    {
      v7 = *(__int64 (__fastcall **)(__int64, Microsoft::Diagnostics::ScenarioStorageSql **, unsigned __int64))(*(_QWORD *)v5 + 96LL);
      v26 = *a3;
      v25 = *a2;
      NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v25, (const void **)&v26);
      LOBYTE(v9) = v7(v5, v27, NamespaceHash);
      v11 = v27[0];
      v12 = (unsigned __int64 *)v27[0];
      v13 = v27[1];
      while ( v12 != (unsigned __int64 *)v13 )
      {
        LOBYTE(v9) = Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(v11, *v12++);
        v11 = v27[0];
      }
      if ( v11 )
        LOBYTE(v9) = std::_Deallocate<16,0>(v11, (v27[2] - v11) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  catch ( ... )
  {
    LOBYTE(v9) = wil::details::in1diag3::Log_CaughtException(
                   retaddr,
                   (void *)0x19B,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                   v10);
  }
  return v9;
}
