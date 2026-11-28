/*
 * XREFs of ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800FFB84
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180222080 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180006568 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??$_Emplace_reallocate@_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_K$$QEA_K@Z @ 0x18001572C (--$_Emplace_reallocate@_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_K$$QEA_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180033624 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180033F44 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180050028 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@@Z @ 0x180054974 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005FC10 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800FB244 (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FDB40 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1801002E0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18010031C (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$al_ea_18010031C.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180100450 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180100450.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18010199C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@@Z @ 0x180101AAC (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsof.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180101ADC (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180101B94 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x180101EF0 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::ParseClusterProperties(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  __int64 v3; // r15
  __int64 *v4; // rsi
  __int64 result; // rax
  const wchar_t *v6; // rbx
  size_t v7; // rax
  unsigned __int64 v8; // r8
  size_t v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  const wchar_t *v13; // rax
  __int64 v14; // rdi
  char *v15; // rcx
  int v16; // r14d
  __int64 v17; // r8
  int v18; // eax
  int v19; // r14d
  int v20; // eax
  char *v21; // rcx
  int v22; // r14d
  __int64 v23; // r8
  int v24; // eax
  int v25; // r14d
  __int64 v26; // rcx
  __int64 *v27; // rax
  char *v28; // r12
  char *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rax
  unsigned __int8 *v33; // r15
  volatile signed __int32 *v34; // r14
  _QWORD *v35; // rax
  __int64 v36; // rcx
  unsigned __int8 v37; // cl
  __int64 v38; // r13
  int v39; // ebx
  __int64 v40; // rax
  const char *v41; // r9
  __int16 v42; // cx
  __int64 v43; // rax
  _BYTE *v44; // rdx
  __int64 v45; // rax
  unsigned __int64 NamespaceHash; // rdx
  _QWORD *v47; // rcx
  const char *v48; // r9
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  const wchar_t *v52; // rax
  const char *v53; // r9
  int v54; // [rsp+20h] [rbp-278h]
  int v55; // [rsp+30h] [rbp-268h]
  __int64 v56; // [rsp+38h] [rbp-260h]
  __int64 v57; // [rsp+40h] [rbp-258h] BYREF
  _BYTE v58[4]; // [rsp+48h] [rbp-250h] BYREF
  __int16 v59; // [rsp+4Ch] [rbp-24Ch]
  int v60; // [rsp+50h] [rbp-248h]
  _QWORD *v61[2]; // [rsp+58h] [rbp-240h] BYREF
  __int64 v62; // [rsp+68h] [rbp-230h] BYREF
  _QWORD *v63; // [rsp+70h] [rbp-228h]
  __int64 v64; // [rsp+78h] [rbp-220h]
  __int128 v65; // [rsp+80h] [rbp-218h]
  __int128 v66; // [rsp+90h] [rbp-208h]
  const wchar_t *v67; // [rsp+A0h] [rbp-1F8h] BYREF
  const wchar_t *v68; // [rsp+A8h] [rbp-1F0h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-1E8h] BYREF
  const wchar_t *v70; // [rsp+B8h] [rbp-1E0h] BYREF
  const wchar_t *v71; // [rsp+C0h] [rbp-1D8h] BYREF
  unsigned __int8 *v72; // [rsp+C8h] [rbp-1D0h] BYREF
  std::_Ref_count_base *v73; // [rsp+D0h] [rbp-1C8h]
  __m128i v74; // [rsp+E0h] [rbp-1B8h]
  __int128 v75; // [rsp+F0h] [rbp-1A8h]
  __int128 v76; // [rsp+100h] [rbp-198h]
  __int128 v77; // [rsp+110h] [rbp-188h] BYREF
  char *v78; // [rsp+120h] [rbp-178h] BYREF
  char *v79; // [rsp+128h] [rbp-170h]
  __m128i v80; // [rsp+140h] [rbp-158h] BYREF
  __int128 v81; // [rsp+150h] [rbp-148h] BYREF
  unsigned __int8 *v82; // [rsp+160h] [rbp-138h]
  volatile signed __int32 *v83; // [rsp+168h] [rbp-130h]
  char v84[8]; // [rsp+170h] [rbp-128h] BYREF
  std::_Ref_count_base *v85; // [rsp+178h] [rbp-120h]
  __int128 v86; // [rsp+180h] [rbp-118h] BYREF
  __int128 v87; // [rsp+190h] [rbp-108h] BYREF
  unsigned __int8 *v88; // [rsp+1A0h] [rbp-F8h]
  volatile signed __int32 *v89; // [rsp+1A8h] [rbp-F0h]
  __int128 v90; // [rsp+1B0h] [rbp-E8h] BYREF
  __m128i v91; // [rsp+1C0h] [rbp-D8h] BYREF
  unsigned __int64 v92; // [rsp+1D8h] [rbp-C0h]
  unsigned __int64 v93; // [rsp+1E8h] [rbp-B0h]
  char v94[16]; // [rsp+1F0h] [rbp-A8h] BYREF
  char v95[16]; // [rsp+200h] [rbp-98h] BYREF
  unsigned __int64 v96; // [rsp+210h] [rbp-88h]
  unsigned __int64 v97; // [rsp+218h] [rbp-80h]
  char *v98[4]; // [rsp+220h] [rbp-78h] BYREF
  char v99[32]; // [rsp+240h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v2 = a2;
  v63 = a2;
  v3 = a1;
  v64 = a1;
  v4 = *(__int64 **)(a1 + 1160);
  result = *(_QWORD *)(a1 + 1168);
  v56 = result;
  while ( v4 != (__int64 *)result )
  {
    v6 = (const wchar_t *)(v4 + 4);
    if ( *((_BYTE *)v4 + 64) )
      goto LABEL_75;
    v7 = std::wstring::find(v4 + 4, L".", 0LL);
    v9 = v7;
    if ( v7 != -1LL )
    {
      try
      {
        std::wstring::substr(v4 + 4, v99, v8, v7);
        Microsoft::Diagnostics::Utils::String::ToLowercase(v99);
        std::wstring::substr(v4 + 4, v95, v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::lower_bound(
          v3 + 864,
          &v57,
          v99);
        v14 = v57;
        if ( v57 != *(_QWORD *)(v3 + 872) )
        {
          v65 = *(_OWORD *)&off_1802CF040;
          v15 = v95;
          if ( v97 >= 8 )
            v15 = *(char **)v95;
          v16 = v96;
          v92 = v96;
          v17 = v96;
          if ( v96 > 8 )
            v17 = 8LL;
          v18 = _o__wcsnicmp(v15, L"Priority", v17);
          if ( v18 )
            v19 = v18;
          else
            v19 = v16 - DWORD2(v65);
          if ( !v19 )
          {
            v20 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v4);
            *(_DWORD *)(v14 + 64) = v20;
            *(_DWORD *)(v3 + 928) += v20;
            goto LABEL_65;
          }
          v65 = *(_OWORD *)&off_1802CF050;
          v21 = v95;
          if ( v97 >= 8 )
            v21 = *(char **)v95;
          v22 = v96;
          v93 = v96;
          v23 = v96;
          if ( v96 > 6 )
            v23 = 6LL;
          v24 = _o__wcsnicmp(v21, L"Traces", v23);
          if ( v24 )
            v25 = v24;
          else
            v25 = v22 - DWORD2(v65);
          if ( v25 )
          {
            if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 576LL) )
            {
              v52 = (const wchar_t *)v4;
              if ( (unsigned __int64)v4[3] >= 8 )
                v52 = (const wchar_t *)*v4;
              v70 = v52;
              if ( (unsigned __int64)v4[7] >= 8 )
                v6 = *(const wchar_t **)v6;
              v71 = v6;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
                v49,
                byte_18032C656,
                v50,
                v51,
                &v71,
                &v70);
            }
          }
          else
          {
            v61[0] = 0LL;
            v61[1] = 0LL;
            v61[0] = std::_Tree_node<std::wstring,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::wstring,void *>>>();
            v74.m128i_i64[0] = (__int64)L",";
            v74.m128i_i64[1] = 1LL;
            v80 = v74;
            v26 = v4[2];
            v27 = v4;
            if ( (unsigned __int64)v4[3] >= 8 )
              v27 = (__int64 *)*v4;
            *(_QWORD *)&v75 = v27;
            *((_QWORD *)&v75 + 1) = v26;
            v81 = v75;
            Microsoft::Diagnostics::Utils::String::Split((__int64)&v78, (char **)&v81, &v80);
            v28 = v78;
            v29 = v79;
            *(_QWORD *)&v65 = v79;
            while ( v28 != v29 )
            {
              Microsoft::Diagnostics::Utils::String::ToLowercase(v28);
              std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
                v2,
                &v62,
                v28);
              v31 = v62;
              if ( v62 != *v2 )
              {
                LOBYTE(v55) = 2;
                LOBYTE(v30) = 2;
                v32 = Microsoft::Diagnostics::ITraceProfileDef::Create(v84, v30);
                v33 = *(unsigned __int8 **)v32;
                v34 = *(volatile signed __int32 **)(v32 + 8);
                if ( v34 )
                {
                  _InterlockedIncrement(v34 + 2);
                  v34 = *(volatile signed __int32 **)(v32 + 8);
                  v14 = v57;
                  v31 = v62;
                }
                v82 = v33;
                v83 = v34;
                if ( v85 )
                  std::_Ref_count_base::_Decref(v85);
                v98[2] = 0LL;
                v98[3] = (char *)15;
                LOBYTE(v98[0]) = 0;
                v35 = (_QWORD *)(v31 + 72);
                v36 = *(_QWORD *)(v31 + 88);
                if ( *(_QWORD *)(v31 + 96) >= 8uLL )
                  v35 = (_QWORD *)*v35;
                *(_QWORD *)&v76 = v35;
                *((_QWORD *)&v76 + 1) = v36;
                v86 = v76;
                if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString(&v86, v98) >= 0 )
                {
                  Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v33, v98);
                  v37 = *(_BYTE *)(v31 + 113);
                  v33[64] = *(_BYTE *)(v31 + 112);
                  v33[65] = v37;
                  (*(void (__fastcall **)(unsigned __int8 *, _QWORD))(*(_QWORD *)v33 + 16LL))(v33, 0LL);
                  std::string::_Tidy_deallocate(v98);
                  v58[2] = 0;
                  v59 = 0;
                  v60 = 0;
                  v58[0] = v33[64];
                  v58[1] = v33[65];
                  v38 = *(_QWORD *)(v31 + 104);
                  v39 = v33[16];
                  v40 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v33)(v33);
                  if ( (_BYTE)v39 )
                  {
                    if ( v39 == 1 )
                    {
                      v42 = 44;
                    }
                    else
                    {
                      if ( v39 != 2 )
                      {
                        wil::details::in1diag3::_FailFast_Unexpected(
                          retaddr,
                          (void *)0x43F,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                          v41);
                        __debugbreak();
                      }
                      v42 = 45;
                    }
                  }
                  else
                  {
                    v42 = 43;
                  }
                  LOWORD(v66) = v42;
                  *((_QWORD *)&v66 + 1) = v40;
                  v87 = v66;
                  LOBYTE(v54) = 0;
                  Microsoft::Diagnostics::TraceSlot::AddTrace(v64, v14 + 48, &v87, v38, v54, v58, v55);
                  v43 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v33)(v33);
                  v69 = v43;
                  v44 = *(_BYTE **)(v14 + 80);
                  if ( *(_BYTE **)(v14 + 88) == v44 )
                  {
                    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64>(
                      (const void **)(v14 + 72),
                      v44,
                      &v69);
                  }
                  else
                  {
                    *(_QWORD *)v44 = v43;
                    *(_QWORD *)(v14 + 80) += 8LL;
                  }
                  if ( v34 )
                  {
                    _InterlockedIncrement(v34 + 2);
                    v14 = v57;
                  }
                  v88 = v33;
                  v89 = v34;
                  if ( v34 )
                  {
                    _InterlockedIncrement(v34 + 2);
                    v14 = v57;
                  }
                  v72 = v33;
                  v73 = (std::_Ref_count_base *)v34;
                  v45 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v33)(v33);
                  LOWORD(v77) = 45;
                  *((_QWORD *)&v77 + 1) = v45;
                  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
                    (__int64 *)v61,
                    (__int64)v94,
                    &v77,
                    &v72);
                  if ( v73 )
                    std::_Ref_count_base::_Decref(v73);
                  if ( v34 )
                  {
                    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v34);
                    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v34);
                  }
                  v2 = v63;
                }
                else
                {
                  std::string::_Tidy_deallocate(v98);
                  if ( v34 )
                    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v34);
                }
              }
              v28 += 32;
              v29 = (char *)v65;
            }
            v90 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature;
            v91 = *(__m128i *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
            NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v91, (const void **)&v90);
            Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(v47, NamespaceHash, v61, v48);
            std::vector<std::wstring>::_Tidy(&v78);
            std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>,void *>>>(
              v61,
              v61);
            v3 = v64;
LABEL_65:
            *((_BYTE *)v4 + 64) = 1;
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v95);
        std::wstring::_Tidy_deallocate((__int64)v99);
      }
      catch ( ... )
      {
        return wil::details::in1diag3::Log_CaughtException(
                 retaddr,
                 (void *)0x2F4,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                 v53);
      }
      goto LABEL_74;
    }
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 576LL) )
    {
      v13 = (const wchar_t *)v4;
      if ( (unsigned __int64)v4[3] >= 8 )
        v13 = (const wchar_t *)*v4;
      v67 = v13;
      if ( (unsigned __int64)v4[7] >= 8 )
        v6 = *(const wchar_t **)v6;
      v68 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v10,
        byte_18032C748,
        v11,
        v12,
        &v68,
        &v67);
    }
LABEL_74:
    result = v56;
LABEL_75:
    v4 += 9;
  }
  return result;
}
