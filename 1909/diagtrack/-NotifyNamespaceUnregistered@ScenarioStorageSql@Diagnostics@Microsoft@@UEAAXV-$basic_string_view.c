/*
 * XREFs of ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013DC80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18001C4B8 (-clear@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800D0404 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013D44C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013D5E4 (-IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV-$basic_string_.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18013ECF4 (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18018E0BC (-GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScen.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioStorageSql::NotifyNamespaceUnregistered(
        __int64 a1,
        __int128 *a2,
        __m128i *a3)
{
  __int64 v5; // rsi
  const char *v6; // r9
  void (__fastcall *v7)(__int64, _QWORD *, unsigned __int64); // rbx
  unsigned __int64 NamespaceHash; // rax
  Microsoft::Diagnostics::ScenarioStorageSql *v9; // rcx
  unsigned __int64 *v10; // rbx
  unsigned __int64 *v11; // rdi
  const char *v12; // r9
  _QWORD *v13; // r14
  _QWORD *j; // rbx
  const CHAR *v15; // rax
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  _QWORD *v18; // r14
  _QWORD *i; // rbx
  const CHAR *v20; // rax
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int128 v23; // [rsp+30h] [rbp-E8h] BYREF
  __m128i v24; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v25[8]; // [rsp+50h] [rbp-C8h] BYREF
  _QWORD *v26; // [rsp+58h] [rbp-C0h] BYREF
  void *v27; // [rsp+68h] [rbp-B0h]
  __int128 v28; // [rsp+70h] [rbp-A8h]
  _QWORD v29[4]; // [rsp+90h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v31[16]; // [rsp+D0h] [rbp-48h] BYREF
  _QWORD *v32; // [rsp+E0h] [rbp-38h]
  int v33; // [rsp+E8h] [rbp-30h]
  int v34; // [rsp+ECh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v29[3] = -2LL;
  v5 = xmmword_180386460;
  try
  {
    if ( !(*(unsigned __int8 (**)(void))(*(_QWORD *)xmmword_180386460 + 112LL))() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        363LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        v6);
      __debugbreak();
    }
    v23 = (__int128)*a3;
    v24 = (__m128i)*a2;
    if ( Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
           (__int64)retaddr,
           (__int128 *)v24.m128i_i8,
           &v23) )
    {
      v24 = *(__m128i *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature;
      v23 = (__int128)*a3;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v23, (__int64)&v24) )
      {
        v24 = *(__m128i *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
        v23 = (__int128)*a3;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v23, (__int64)&v24) )
          return;
        *(_QWORD *)&v23 = *((_QWORD *)xmmword_1803863A0 + 5);
        *((_QWORD *)&v23 + 1) = (char *)xmmword_1803863A0 + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v23, v25);
        v18 = v26;
        for ( i = (_QWORD *)*v26; i != v18; i = (_QWORD *)*i )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
          {
            v20 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(i + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, v20);
            v32 = i + 3;
            v33 = 8;
            v34 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E2CB7, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 144LL))(
            v5,
            *((unsigned __int16 *)i + 8),
            i[3]);
        }
      }
      else
      {
        *(_QWORD *)&v23 = *((_QWORD *)xmmword_1803863A0 + 4);
        *((_QWORD *)&v23 + 1) = (char *)xmmword_1803863A0 + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v23, v25);
        v13 = v26;
        for ( j = (_QWORD *)*v26; j != v13; j = (_QWORD *)*j )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
          {
            v15 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(j + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, v15);
            v32 = j + 3;
            v33 = 8;
            v34 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E2D14, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 144LL))(
            v5,
            *((unsigned __int16 *)j + 8),
            j[3]);
        }
      }
      if ( v27 )
      {
        std::_Deallocate<16,0>(v27, (*((_QWORD *)&v28 + 1) - (_QWORD)v27) & 0xFFFFFFFFFFFFFFF8uLL);
        v27 = 0LL;
        v28 = 0LL;
      }
      std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear((__int64)&v26);
      std::_Deallocate<16,0>(v26, 0x20uLL);
    }
    else
    {
      v7 = *(void (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v5 + 96LL);
      v24 = *a3;
      v23 = *a2;
      NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash((__m128i *)&v23, (char **)&v24);
      v7(v5, v29, NamespaceHash);
      v10 = (unsigned __int64 *)v29[0];
      v11 = (unsigned __int64 *)v29[1];
      while ( v10 != v11 )
        Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(v9, *v10++);
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v29);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x19B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      v12);
  }
}
