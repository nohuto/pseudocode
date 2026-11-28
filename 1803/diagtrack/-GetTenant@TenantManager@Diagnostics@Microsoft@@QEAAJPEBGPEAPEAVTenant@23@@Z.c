/*
 * XREFs of ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18017F65C
 * Callers:
 *     _lambda_a3f8a7048c345a33d3f91c0f9b0902ff_::operator() @ 0x180010654 (_lambda_a3f8a7048c345a33d3f91c0f9b0902ff_--operator().c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18003D970 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetHeartBeat@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAPEAVHeartBeat@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041728 (-GetHeartBeat@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAPEAVHeartBeat@23@AEBV-$basic_stri.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800637C0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV-$b.c)
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180065370 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800EC8EC (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800FE0FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180154D10 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180155F84 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z @ 0x18017F8EC (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x18017FB68 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferTyp.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x18017FCD4 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C42C4 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C73D4 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18003E558 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::GetTenant(
        Microsoft::Diagnostics::TenantManager *this,
        unsigned __int16 *a2,
        struct Microsoft::Diagnostics::Tenant **a3)
{
  unsigned __int16 *v4; // rbx
  _QWORD v7[2]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v8[4]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v10[4]; // [rsp+70h] [rbp-48h] BYREF

  v7[1] = -2LL;
  v4 = a2;
  *a3 = 0LL;
  std::wstring::wstring((char *)v8, a2);
  std::wstring::wstring((char *)v10, L"P-ARIA");
  std::wstring::wstring((char *)v9, v4);
  LOBYTE(v4) = Microsoft::Diagnostics::Utils::String::IStartsWith(v9, v10);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  if ( (_BYTE)v4 )
    std::wstring::assign((char *)v8, L"P-ARIA", 6uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
    (__int64 *)this,
    v7,
    v8);
  if ( v7[0] == *(_QWORD *)this )
  {
    std::wstring::_Tidy_deallocate((__int64)v8);
    return 2147943568LL;
  }
  else
  {
    *a3 = *(struct Microsoft::Diagnostics::Tenant **)(v7[0] + 64LL);
    std::wstring::_Tidy_deallocate((__int64)v8);
    return 0LL;
  }
}
