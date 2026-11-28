/*
 * XREFs of ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180029440
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x18003A3D0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180051660 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800D86AC (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801313AC (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18014CAAC (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801CB28C (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CCA24 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022A37C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800220E8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800291B8 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsof.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800DB958 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(__int64 a1, _QWORD *a2, _OWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  int v8; // eax
  _QWORD *v9; // rbp
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  std::_Ref_count_base *v19; // rcx
  _QWORD *v20; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v21; // [rsp+38h] [rbp-F0h] BYREF
  _QWORD *v22; // [rsp+48h] [rbp-E0h]
  __int64 v23; // [rsp+58h] [rbp-D0h]
  std::_Ref_count_base *v24; // [rsp+68h] [rbp-C0h]
  __int128 v25; // [rsp+70h] [rbp-B8h] BYREF
  _BYTE v26[32]; // [rsp+80h] [rbp-A8h] BYREF
  _BYTE v27[32]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v28[32]; // [rsp+C0h] [rbp-68h] BYREF

  v8 = _Mtx_lock((_Mtx_t)(a1 + 152));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    goto LABEL_17;
  }
  v9 = *(_QWORD **)(a1 + 40);
  v3 = v9;
  v10 = (__int64 *)v9[1];
  while ( !*((_BYTE *)v10 + 25) )
  {
    if ( memcmp_0(v10 + 4, a3, 0x10uLL) < 0 )
    {
      v10 = (__int64 *)v10[2];
    }
    else
    {
      v3 = v10;
      v10 = (__int64 *)*v10;
    }
  }
  v4 = 0LL;
  if ( v3 == v9 || memcmp_0(a3, v3 + 4, 0x10uLL) < 0 )
  {
    v22 = v9;
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
    v23 = v11;
    *(_OWORD *)(v11 + 32) = *a3;
    *(_QWORD *)(v11 + 48) = 0LL;
    *(_QWORD *)(v11 + 56) = 0LL;
    *(_QWORD *)v11 = v9;
    *(_QWORD *)(v11 + 8) = v9;
    *(_QWORD *)(v11 + 16) = v9;
    *(_WORD *)(v11 + 24) = 0;
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::_Insert_hint<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *> *>(
      a1 + 40,
      &v20,
      v3,
      (const void *)(v11 + 32),
      v11);
    v3 = v20;
  }
  v12 = v3[6];
  if ( !v12 )
    goto LABEL_18;
  while ( 1 )
  {
    if ( *(_QWORD *)(v12 + 96) == v4 )
    {
      _o_terminate();
      JUMPOUT(0x1800296E7LL);
    }
    *a2 = v4;
    a2[1] = v4;
    v13 = v3[7];
    if ( v13 )
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    *a2 = v3[6];
    a2[1] = v3[7];
    v14 = _Mtx_unlock((_Mtx_t)(a1 + 152));
    if ( !v14 )
      break;
LABEL_17:
    std::_Throw_C_error(v14);
LABEL_18:
    v25 = *a3;
    std::wstring::wstring(v26, &qword_180380988);
    std::wstring::wstring(v27, &qword_180380988);
    std::wstring::wstring(v28, a1 + 1000);
    v16 = operator new(0x80uLL);
    v16[2] = 1;
    v16[3] = 1;
    *(_QWORD *)v16 = &std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo(v16 + 4, &v25);
    v21 = 0LL;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      &v21,
      v17,
      v18);
    v3[6] = v21;
    v24 = (std::_Ref_count_base *)v3[7];
    v19 = v24;
    v3[7] = *((_QWORD *)&v21 + 1);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    std::wstring::_Tidy_deallocate(v28);
    std::wstring::_Tidy_deallocate(v27);
    std::wstring::_Tidy_deallocate(v26);
    v12 = v3[6];
  }
  return a2;
}
