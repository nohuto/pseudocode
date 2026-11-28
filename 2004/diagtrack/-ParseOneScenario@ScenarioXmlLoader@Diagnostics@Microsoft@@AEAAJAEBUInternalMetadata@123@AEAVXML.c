/*
 * XREFs of ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800F0420
 * Callers:
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800A0760 (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 * Callees:
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180023F44 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180024864 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180064854 (--1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180065F74 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x180065FC4 (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800F0898 (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     ??$emplace_back@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800F1044 (--$emplace_back@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits.c)
 *     ??0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F111C (--0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@QEBAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@1@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@1@@Z @ 0x18014D2B4 (--R-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$stack@U.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario(
        Microsoft::Diagnostics::ScenarioXmlLoader *this,
        const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *a2,
        struct Microsoft::Diagnostics::XMLFacade *a3,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12; // rdx
  std::_Ref_count_base *v13; // rax
  __int64 v14; // rax
  unsigned __int64 NamespaceHash; // rax
  _QWORD *v16; // rcx
  const char *v17; // r9
  __int64 v18; // rcx
  _BYTE v19[8]; // [rsp+40h] [rbp-288h] BYREF
  int v20; // [rsp+48h] [rbp-280h] BYREF
  __int128 v21; // [rsp+50h] [rbp-278h] BYREF
  __int64 v22; // [rsp+60h] [rbp-268h]
  std::_Ref_count_base *v23[2]; // [rsp+68h] [rbp-260h] BYREF
  std::_Ref_count_base *v24; // [rsp+78h] [rbp-250h] BYREF
  std::_Ref_count_base *v25; // [rsp+80h] [rbp-248h]
  __int128 v26; // [rsp+88h] [rbp-240h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-228h] BYREF
  __m128i v28; // [rsp+B0h] [rbp-218h] BYREF
  _BYTE v29[16]; // [rsp+C0h] [rbp-208h] BYREF
  _WORD v30[8]; // [rsp+D0h] [rbp-1F8h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-1E8h]
  _BYTE v32[112]; // [rsp+F0h] [rbp-1D8h] BYREF
  _QWORD v33[37]; // [rsp+160h] [rbp-168h] BYREF
  __int64 v34[3]; // [rsp+288h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v32);
    LOWORD(v20) = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v30[0] = 0;
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::emplace_back<Microsoft::Diagnostics::ScenarioDbObjectType &,std::wstring>(
      v33,
      &v20,
      v30);
    std::wstring::_Tidy_deallocate((__int64)v30);
    v19[0] = 0;
    *(_OWORD *)v23 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v8 = Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario(v7, a3, a4, v32, v23, &v21, v19);
    if ( v19[0] )
    {
      if ( (_QWORD)v21 )
      {
        std::_Deallocate<16,0>((char *)v21, (const struct std::nothrow_t *)(144 * ((v22 - (__int64)v21) / 144)));
        v21 = 0LL;
        v22 = 0LL;
      }
      if ( v23[1] )
        std::_Ref_count_base::_Decref(v23[1]);
LABEL_7:
      Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v32);
      return 0LL;
    }
    if ( v8 )
    {
      if ( v8 >= 0 )
        v8 = 0;
      if ( *((_QWORD *)a4 + 15) )
      {
        v8 = std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::operator()(
               (int)a4 + 64,
               (unsigned int)v23,
               v8,
               (unsigned int)v33,
               (char)&v21);
        if ( (_QWORD)v21 )
        {
          std::_Deallocate<16,0>((char *)v21, (const struct std::nothrow_t *)(144 * ((v22 - (__int64)v21) / 144)));
          v21 = 0LL;
          v22 = 0LL;
        }
        if ( v23[1] )
          std::_Ref_count_base::_Decref(v23[1]);
      }
      else
      {
        if ( (_QWORD)v21 )
        {
          std::_Deallocate<16,0>((char *)v21, (const struct std::nothrow_t *)(144 * ((v22 - (__int64)v21) / 144)));
          v21 = 0LL;
          v22 = 0LL;
        }
        if ( v23[1] )
          std::_Ref_count_base::_Decref(v23[1]);
      }
    }
    else
    {
      v11 = v23[0];
      v12 = v23[0];
      v13 = v23[1];
      if ( v23[1] )
      {
        _InterlockedAdd((volatile signed __int32 *)v23[1] + 2, 1u);
        v13 = v23[1];
        v11 = v23[0];
      }
      v24 = v12;
      v25 = v13;
      v14 = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v11)(v11);
      LOWORD(v26) = 1;
      *((_QWORD *)&v26 + 1) = v14;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
        v34,
        (__int64)v29,
        &v26,
        &v24);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      v27 = *((_OWORD *)a2 + 1);
      v28 = *(__m128i *)a2;
      NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v28, (const void **)&v27);
      Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(v16, NamespaceHash, (_QWORD **)v34, v17);
      v18 = *((_QWORD *)a4 + 23);
      if ( !v18
        || (v8 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, __int64 *))(*(_QWORD *)v18 + 16LL))(
                   v18,
                   v23,
                   v34),
            v8 >= 0) )
      {
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v33);
        if ( (_QWORD)v21 )
        {
          std::_Deallocate<16,0>((char *)v21, (const struct std::nothrow_t *)(144 * ((v22 - (__int64)v21) / 144)));
          v21 = 0LL;
          v22 = 0LL;
        }
        if ( v23[1] )
          std::_Ref_count_base::_Decref(v23[1]);
        goto LABEL_7;
      }
      if ( (_QWORD)v21 )
      {
        std::_Deallocate<16,0>((char *)v21, (const struct std::nothrow_t *)(144 * ((v22 - (__int64)v21) / 144)));
        v21 = 0LL;
        v22 = 0LL;
      }
      if ( v23[1] )
        std::_Ref_count_base::_Decref(v23[1]);
    }
    Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v32);
    result = (unsigned int)v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x103,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v9);
  }
  return result;
}
