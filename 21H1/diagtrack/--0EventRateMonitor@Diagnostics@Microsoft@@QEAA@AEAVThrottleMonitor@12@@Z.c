/*
 * XREFs of ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x18026AE38
 * Callers:
 *     ??$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA?AV?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x180226810 (--$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA-AV-$.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180031AF0 (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800E3CB4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801681F4 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::EventRateMonitor *__fastcall Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor(
        Microsoft::Diagnostics::EventRateMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // r15
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int128 v9; // [rsp+40h] [rbp-30h] BYREF
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF
  __int128 v11; // [rsp+60h] [rbp-10h] BYREF

  `eh vector constructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (*)(void *))Microsoft::Diagnostics::EventRateInfo::EventRateInfo);
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x78uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)this + 16) = v4;
  v5 = v4;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  v6 = 16LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>::_Buy_raw(
    (__int64 *)this + 18,
    0x10uLL);
  v7 = (_QWORD *)*((_QWORD *)this + 18);
  do
  {
    *v7++ = v5;
    --v6;
  }
  while ( v6 );
  *((_QWORD *)this + 19) = v7;
  *((_QWORD *)this + 21) = 7LL;
  *((_QWORD *)this + 22) = 8LL;
  *((_DWORD *)this + 30) = 1065353216;
  *((_QWORD *)this + 23) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *(_QWORD *)&v9 = L"EventRateThresholdPerSecond";
  *((_QWORD *)&v9 + 1) = 27LL;
  v10 = *(_OWORD *)&off_1802DE660;
  v11 = *(_OWORD *)&off_1802DE650;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 208,
    (int *)&Microsoft::Diagnostics::EventRateMonitor::k_eventRateThreshold,
    &v11,
    &v10,
    &v9,
    0,
    1);
  *(_QWORD *)&v9 = L"EventThresholdPerProvider";
  *((_QWORD *)&v9 + 1) = 25LL;
  v11 = v9;
  v10 = *(_OWORD *)&off_1802DE640;
  v9 = *(_OWORD *)&off_1802DE650;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 432,
    (int *)L"(",
    &v9,
    &v10,
    &v11,
    0,
    0);
  *((_QWORD *)this + 82) = a2;
  return this;
}
