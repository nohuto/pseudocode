/*
 * XREFs of ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x1800EBEB8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_aa965aa1807fd171d444edc895b770cc__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&___ptr64_long_unsigned_long_&___ptr64_::_Do_call @ 0x1800F0250 (std--_Func_impl_no_alloc__lambda_aa965aa1807fd171d444edc895b770cc__long_std--shared_ea_1800F0250.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??$emplace@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@Z @ 0x1800E0510 (--$emplace@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@@Z @ 0x1800F1410 (-erase@-$list@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F162C (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::ScenarioParseFailedCallback(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned int a3,
        unsigned int *a4,
        struct Microsoft::Diagnostics::ScenarioStorageState *a5)
{
  unsigned int v6; // edi
  GUID *v7; // rax
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  _QWORD *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  const GUID *v20; // r8
  const GUID *v21; // r9
  char v23[8]; // [rsp+40h] [rbp-398h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-390h] BYREF
  __int128 v25; // [rsp+50h] [rbp-388h] BYREF
  __int64 v26; // [rsp+60h] [rbp-378h]
  GUID v27; // [rsp+68h] [rbp-370h] BYREF
  _BYTE v28[381]; // [rsp+80h] [rbp-358h] BYREF
  char v29; // [rsp+1FDh] [rbp-1DBh]
  _BYTE v30[64]; // [rsp+320h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+360h] [rbp-78h] BYREF
  GUID *v32; // [rsp+380h] [rbp-58h]
  int v33; // [rsp+388h] [rbp-50h]
  int v34; // [rsp+38Ch] [rbp-4Ch]
  int *v35; // [rsp+390h] [rbp-48h]
  int v36; // [rsp+398h] [rbp-40h]
  int v37; // [rsp+39Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+0h]

  v26 = -2LL;
  v6 = a3;
  v24 = a3;
  try
  {
    if ( a2 )
      v7 = (GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    else
      v7 = &GUID_NULL;
    v27 = *v7;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
      a5,
      &v25,
      &v27);
    v8 = (_QWORD *)((char *)a5 + 8);
    v9 = (_QWORD *)*((_QWORD *)a5 + 1);
    v10 = (_QWORD *)v25;
    if ( (_QWORD *)v25 == v9 || *(_BYTE *)(v25 + 32) != 2 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v28,
        L"InvalidScenarioXML_0",
        0x800000000000LL,
        0LL,
        0,
        0,
        1);
      v29 |= 0x10u;
      *(_QWORD *)&v25 = L"ScenarioId";
      *((_QWORD *)&v25 + 1) = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v28, (__int64)v30, &v25, (__int64)&v27);
      *(_QWORD *)&v25 = L"ErrorCode";
      *((_QWORD *)&v25 + 1) = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v28, (__int64)v30, &v25, (__int64)&v24);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
              1,
              v11,
              v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2028LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
      v9 = (_QWORD *)*v8;
      v6 = v24;
    }
    if ( v10 != v9 )
    {
      v14 = v10 + 2;
      v15 = 0LL;
      v16 = 2LL;
      do
      {
        v15 ^= *v14++;
        --v16;
      }
      while ( v16 );
      v17 = 2 * (v15 & *((_QWORD *)a5 + 6));
      v18 = *((_QWORD *)a5 + 3);
      if ( *(_QWORD **)(v18 + 16 * (v15 & *((_QWORD *)a5 + 6)) + 8) == v10 )
      {
        if ( *(_QWORD **)(v18 + 16 * (v15 & *((_QWORD *)a5 + 6))) == v10 )
        {
          *(_QWORD *)(v18 + 16 * (v15 & *((_QWORD *)a5 + 6))) = v9;
          v19 = (_QWORD *)*v8;
          v18 = *((_QWORD *)a5 + 3);
        }
        else
        {
          v19 = (_QWORD *)v10[1];
        }
        *(_QWORD *)(v18 + 8 * v17 + 8) = v19;
      }
      else if ( *(_QWORD **)(v18 + 16 * (v15 & *((_QWORD *)a5 + 6))) == v10 )
      {
        *(_QWORD *)(v18 + 16 * (v15 & *((_QWORD *)a5 + 6))) = *v10;
      }
      std::list<std::pair<_GUID const,unsigned __int64>>::erase((char *)a5 + 8, &v25, v10);
    }
    v23[0] = 2;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
      (char *)a5 + 64,
      &v25,
      &v27);
    if ( (_QWORD)v25 == *((_QWORD *)a5 + 9) )
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::emplace<_GUID const &,Microsoft::Diagnostics::ScenarioActivityState &>(
        (__int64)a5 + 64,
        (__int64)&v25,
        &v27,
        v23);
    else
      *(_BYTE *)(v25 + 32) = 2;
    ++*a4;
    if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
    {
      v32 = &v27;
      v33 = 16;
      v34 = 0;
      v24 = v6;
      v35 = (int *)&v24;
      v36 = 4;
      v37 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231090, v20, v21, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7FF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           (const char *)v21);
  }
  return v6;
}
