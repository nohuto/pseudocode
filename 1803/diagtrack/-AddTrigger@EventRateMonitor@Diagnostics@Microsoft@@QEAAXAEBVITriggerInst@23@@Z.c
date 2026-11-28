/*
 * XREFs of ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801C3EC4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F162C (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EC40 (-Input@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 *     ?Clear@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180199F18 (-Clear@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801C3880 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_ea_1801C3880.c)
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x1801C3D0C (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801C4124 (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801C50F0 (-erase@-$list@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

void __fastcall Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  ULONGLONG TickCount64; // rax
  _OWORD *v5; // rbx
  __int64 v6; // r14
  _QWORD *v7; // rax
  bool v8; // r12
  _QWORD *v9; // rbx
  __int64 v10; // r8
  _OWORD *v11; // rcx
  char *v12; // rbx
  unsigned __int64 *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  const struct _GUID *v16; // rax
  char v17; // bl
  bool v18; // r15
  _QWORD *i; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int16 v27; // [rsp+30h] [rbp-40h]
  char v28[6]; // [rsp+32h] [rbp-3Eh] BYREF
  _OWORD *v29; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v30[4]; // [rsp+40h] [rbp-30h] BYREF

  TickCount64 = GetTickCount64();
  v5 = (_OWORD *)*((_QWORD *)this + 16);
  v6 = TickCount64;
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
    (__int64)this + 120,
    (__int64)&v29,
    v7);
  v8 = v29 == v5;
  v9 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
    (__int64)this + 120,
    (__int64)&v29,
    v9);
  v11 = v29;
  if ( v29 == *((_OWORD **)this + 16) )
  {
    v29 = v9;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      (__int64)this + 120,
      (__int64)v30,
      v10,
      &v29);
    v11 = (_OWORD *)v30[0];
  }
  v12 = (char *)(v11 + 2);
  if ( v8 )
  {
    v13 = (unsigned __int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 72LL))(a2);
    std::wstring::operator=(v12, v13);
    v14 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 40LL))(a2);
    LOBYTE(v27) = 1;
    HIBYTE(v27) = *(_BYTE *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 32LL))(v14, v28);
    *((_WORD *)v12 + 16) = v27;
  }
  *((_QWORD *)v12 + 10) = v6;
  v15 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *))(*(_QWORD *)a2 + 88LL))(
          a2,
          v30);
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((__int64)(v12 + 40), v15);
  std::wstring::_Tidy_deallocate((__int64)v30);
  v16 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  v17 = Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(this, v16, v6);
  v18 = Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(this) != 0;
  if ( v17 && (unsigned __int64)(v6 - *((_QWORD *)this + 23)) >= 0x1388 )
  {
    i = (_QWORD *)*((_QWORD *)this + 16);
LABEL_8:
    for ( i = (_QWORD *)*i; i != *((_QWORD **)this + 16); i = v29 )
    {
      if ( (unsigned __int64)(v6 - i[14]) < 0x1388 )
      {
        if ( !v18 )
          Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)(i + 9));
        goto LABEL_8;
      }
      v20 = 0LL;
      v21 = i + 2;
      v22 = 2LL;
      do
      {
        v20 ^= *v21++;
        --v22;
      }
      while ( v22 );
      v23 = v20 & *((_QWORD *)this + 21);
      v24 = *((_QWORD *)this + 18);
      v25 = 2 * v23;
      if ( *(_QWORD **)(v24 + 8 * v25 + 8) == i )
      {
        if ( *(_QWORD **)(v24 + 8 * v25) == i )
        {
          *(_QWORD *)(v24 + 8 * v25) = *((_QWORD *)this + 16);
          v24 = *((_QWORD *)this + 18);
          v26 = *((_QWORD *)this + 16);
        }
        else
        {
          v26 = i[1];
        }
        *(_QWORD *)(v24 + 8 * v25 + 8) = v26;
      }
      else if ( *(_QWORD **)(v24 + 8 * v25) == i )
      {
        *(_QWORD *)(v24 + 8 * v25) = *i;
      }
      std::list<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::erase((char *)this + 128, &v29, i);
    }
    *((_QWORD *)this + 23) = v6;
  }
}
