/*
 * XREFs of ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x1801C39D8
 * Callers:
 *     ??$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA?AV?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x180153890 (--$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA-AV-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18000D054 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A6770 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180176554 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x1801C4AE8 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::EventRateMonitor *__fastcall Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor(
        Microsoft::Diagnostics::EventRateMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2)
{
  __int64 v4; // rcx
  char *v5; // rax
  char *v6; // rax
  char v8[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v9[32]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v10[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v11[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v12[4]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v13[4]; // [rsp+108h] [rbp+0h] BYREF

  `eh vector constructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (*)(void *))Microsoft::Diagnostics::EventRateInfo::EventRateInfo);
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 16) = std::_List_alloc<std::_List_base_types<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>::_Buynode0(v4);
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 30) = 1065353216;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    (_QWORD *)this + 15,
    8LL);
  *((_QWORD *)this + 23) = GetTickCount64();
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  std::wstring::wstring((char *)v11, L"EventRateThreshold");
  std::wstring::wstring((char *)v10, L"%DiagtrackRegistryRoot%\\ThrottleManager");
  v5 = std::wstring::wstring(v8, L"EventRateThresholdPerSecond");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 208),
    &Microsoft::Diagnostics::EventRateMonitor::k_eventRateThreshold,
    v10,
    v11,
    (__int64)v5,
    0,
    1);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::wstring((char *)v13, L"EventPerProviderThreshold");
  std::wstring::wstring((char *)v12, L"%DiagtrackRegistryRoot%\\ThrottleManager");
  v6 = std::wstring::wstring(v9, L"EventThresholdPerProvider");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 432),
    &Microsoft::Diagnostics::EventRateMonitor::k_eventPerProviderThreshold,
    v12,
    v13,
    (__int64)v6,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
  *((_QWORD *)this + 82) = a2;
  return this;
}
