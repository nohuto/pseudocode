/*
 * XREFs of ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1801BA2D0
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18008A3FC (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801A5408 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1801B5D98 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18006E118 (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@V-$shared_ptr@VITriggerInst@Diagnostics@Micros.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1801F3140 (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=4
UtcJsonEtwReader *__fastcall UtcJsonEtwReader::UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
  *((_BYTE *)this + 33) = 47;
  *((_QWORD *)this + 1) = 10000000LL;
  utl::_ScalePrecompute(
    this,
    0x989680u,
    (unsigned __int64)this + 24,
    (unsigned __int64 *)this + 4,
    (unsigned __int8 *)0xFFFFFFFFFFFFFFFELL);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_BYTE *)this + 96) = 0;
  *(_QWORD *)this = &UtcJsonEtwReader::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  std::_Deque_alloc<std::_Deque_base_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Alloc_proxy((_QWORD *)this + 31);
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  *((_QWORD *)this + 36) = v2;
  *(_OWORD *)v2 = 0LL;
  **((_QWORD **)this + 36) = (char *)this + 288;
  *((_DWORD *)this + 90) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  return this;
}
