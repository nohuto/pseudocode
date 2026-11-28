/*
 * XREFs of ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1801615B8
 * Callers:
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180161A4C (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x180073A8C (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800CB168 (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D590 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180138C78 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ??R?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@QEBAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@1@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@1@@Z @ 0x18013D76C (--R-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$stack@U.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013D83C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ??0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180160444 (--0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180160768 (--1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x180160A2C (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 */

// Hidden C++ exception states: #wind=4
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
  _BYTE v17[8]; // [rsp+40h] [rbp-278h] BYREF
  _BYTE v18[24]; // [rsp+48h] [rbp-270h] BYREF
  int v19; // [rsp+60h] [rbp-258h]
  std::_Ref_count_base *v20[2]; // [rsp+68h] [rbp-250h] BYREF
  _QWORD *v21; // [rsp+78h] [rbp-240h] BYREF
  std::_Ref_count_base *v22; // [rsp+80h] [rbp-238h] BYREF
  std::_Ref_count_base *v23; // [rsp+88h] [rbp-230h]
  __int128 v24; // [rsp+90h] [rbp-228h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-218h]
  __int128 v26; // [rsp+B0h] [rbp-208h] BYREF
  __m128i v27; // [rsp+C0h] [rbp-1F8h] BYREF
  _BYTE v28[16]; // [rsp+D0h] [rbp-1E8h] BYREF
  __int64 *v29[14]; // [rsp+E0h] [rbp-1D8h] BYREF
  _QWORD v30[37]; // [rsp+150h] [rbp-168h] BYREF
  __int64 *v31[3]; // [rsp+278h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v25 = -2LL;
  try
  {
    Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v29);
    LOWORD(v19) = 0;
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v21, v30, 0);
    v17[0] = 0;
    *(_OWORD *)v20 = 0LL;
    memset(v18, 0, sizeof(v18));
    Scenario = Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario(
                 v7,
                 a3,
                 (__int64)a4,
                 (__int64)v29,
                 v20,
                 (__int64)v18,
                 v17);
    if ( v17[0] )
    {
      if ( *(_QWORD *)v18 )
      {
        std::_Deallocate<16,0>(*(void **)v18, 144 * ((*(_QWORD *)&v18[16] - *(_QWORD *)v18) / 144LL));
        memset(v18, 0, sizeof(v18));
      }
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
LABEL_7:
      Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState(v29);
      return 0LL;
    }
    if ( Scenario )
    {
      if ( Scenario >= 0 )
        Scenario = 0;
      if ( *((_QWORD *)a4 + 15) )
      {
        Scenario = std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::operator()(
                     (__int64)a4 + 64,
                     (__int64)v20,
                     Scenario);
        if ( *(_QWORD *)v18 )
        {
          std::_Deallocate<16,0>(*(void **)v18, 144 * ((*(_QWORD *)&v18[16] - *(_QWORD *)v18) / 144LL));
          memset(v18, 0, sizeof(v18));
        }
        if ( v20[1] )
          std::_Ref_count_base::_Decref(v20[1]);
      }
      else
      {
        if ( *(_QWORD *)v18 )
        {
          std::_Deallocate<16,0>(*(void **)v18, 144 * ((*(_QWORD *)&v18[16] - *(_QWORD *)v18) / 144LL));
          memset(v18, 0, sizeof(v18));
        }
        if ( v20[1] )
          std::_Ref_count_base::_Decref(v20[1]);
      }
    }
    else
    {
      v11 = v20[0];
      v12 = v20[1];
      if ( v20[1] )
      {
        _InterlockedAdd((volatile signed __int32 *)v20[1] + 2, 1u);
        v12 = v20[1];
      }
      v22 = v11;
      v23 = v12;
      v13 = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v11)(v11);
      LOWORD(v24) = 1;
      *((_QWORD *)&v24 + 1) = v13;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
        (__int64 *)v31,
        (__int64)v28,
        &v24,
        &v22);
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      v26 = *((_OWORD *)a2 + 1);
      v27 = *(__m128i *)a2;
      NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v27, (char **)&v26);
      Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(v15, NamespaceHash, v31, v16);
      if ( !*((_QWORD *)a4 + 23) || (Scenario = std::_Func_class<void,>::operator()((__int64)a4 + 128), Scenario >= 0) )
      {
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v21);
        if ( *(_QWORD *)v18 )
        {
          std::_Deallocate<16,0>(*(void **)v18, 144 * ((*(_QWORD *)&v18[16] - *(_QWORD *)v18) / 144LL));
          memset(v18, 0, sizeof(v18));
        }
        if ( v20[1] )
          std::_Ref_count_base::_Decref(v20[1]);
        goto LABEL_7;
      }
      if ( *(_QWORD *)v18 )
      {
        std::_Deallocate<16,0>(*(void **)v18, 144 * ((*(_QWORD *)&v18[16] - *(_QWORD *)v18) / 144LL));
        memset(v18, 0, sizeof(v18));
      }
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
    }
    Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState(v29);
    result = (unsigned int)Scenario;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x103,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v9);
  }
  return result;
}
