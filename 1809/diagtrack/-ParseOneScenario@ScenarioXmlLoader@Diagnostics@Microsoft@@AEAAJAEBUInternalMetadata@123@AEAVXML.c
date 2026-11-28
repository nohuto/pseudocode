/*
 * XREFs of ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18015F6F4
 * Callers:
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18015F9A4 (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800418B4 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800DB8A4 (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180136264 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ??R?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@J@std@@QEBAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@J@Z @ 0x18013A9C0 (--R-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@J@std@@QEBAJAE.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013AA8C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ??0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015E8C0 (--0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015EADC (--1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x18015ED10 (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario(
        Microsoft::Diagnostics::ScenarioXmlLoader *this,
        const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *a2,
        struct Microsoft::Diagnostics::XMLFacade *a3,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a4)
{
  __int64 v7; // rcx
  int Scenario; // ebx
  const char *v9; // r9
  __int64 result; // rax
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12; // rax
  __int64 v13; // rax
  unsigned __int64 NamespaceHash; // rax
  __int64 v15; // rcx
  const char *v16; // r9
  _BYTE v17[8]; // [rsp+30h] [rbp-208h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+38h] [rbp-200h] BYREF
  std::_Ref_count_base *v19; // [rsp+50h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v20; // [rsp+58h] [rbp-1E0h]
  __int128 v21; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 v22; // [rsp+70h] [rbp-1C8h]
  __int128 v23; // [rsp+80h] [rbp-1B8h] BYREF
  __m128i v24; // [rsp+90h] [rbp-1A8h] BYREF
  _BYTE v25[16]; // [rsp+A0h] [rbp-198h] BYREF
  __int64 *v26[41]; // [rsp+B0h] [rbp-188h] BYREF
  __int64 *v27[3]; // [rsp+1F8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v22 = -2LL;
  try
  {
    Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v26);
    v17[0] = 0;
    *(_OWORD *)v18 = 0LL;
    Scenario = Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario(v7, a3, (__int64)a4, (__int64)v26, v18, v17);
    if ( v17[0] )
    {
      if ( v18[1] )
        std::_Ref_count_base::_Decref(v18[1]);
LABEL_5:
      Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState(v26);
      return 0LL;
    }
    if ( Scenario )
    {
      if ( Scenario >= 0 )
        Scenario = 0;
      if ( *((_QWORD *)a4 + 15) )
      {
        Scenario = std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long>::operator()(
                     (__int64)a4 + 64,
                     (__int64)v18,
                     Scenario);
        if ( v18[1] )
          std::_Ref_count_base::_Decref(v18[1]);
      }
      else if ( v18[1] )
      {
        std::_Ref_count_base::_Decref(v18[1]);
      }
    }
    else
    {
      v11 = v18[0];
      v12 = v18[1];
      if ( v18[1] )
      {
        _InterlockedAdd((volatile signed __int32 *)v18[1] + 2, 1u);
        v12 = v18[1];
      }
      v19 = v11;
      v20 = v12;
      v13 = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v11)(v11);
      LOWORD(v21) = 1;
      *((_QWORD *)&v21 + 1) = v13;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
        (__int64 *)v27,
        (__int64)v25,
        &v21,
        &v19);
      if ( v20 )
        std::_Ref_count_base::_Decref(v20);
      v23 = *((_OWORD *)a2 + 1);
      v24 = *(__m128i *)a2;
      NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v24, (char **)&v23);
      Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(v15, NamespaceHash, v27, v16);
      if ( !*((_QWORD *)a4 + 23) || (Scenario = std::_Func_class<void,>::operator()((__int64)a4 + 128), Scenario >= 0) )
      {
        if ( v18[1] )
          std::_Ref_count_base::_Decref(v18[1]);
        goto LABEL_5;
      }
      if ( v18[1] )
        std::_Ref_count_base::_Decref(v18[1]);
    }
    Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState(v26);
    result = (unsigned int)Scenario;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v9);
  }
  return result;
}
