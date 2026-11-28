/*
 * XREFs of ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1800713EC
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x180072E98 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180153978 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18016302C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18007AAEC (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@U-$pair@VJsonConstIterator@@VArrayType@EnumDet.c)
 */

// Hidden C++ exception states: #wind=4
UtcJsonEtwReader *__fastcall UtcJsonEtwReader::UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  _QWORD *v2; // rcx
  _OWORD *v3; // rax

  *(_WORD *)((char *)this + 33) = 6400;
  *((_QWORD *)this + 1) = 10000000LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_BYTE *)this + 32) = 0;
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
  v2 = (_QWORD *)((char *)this + 232);
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v2[4] = 0LL;
  std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>>::_Alloc_proxy(v2);
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  v3 = std::_Allocate<std::_Default_allocate_traits<1>>(1uLL, 0x10uLL);
  *((_QWORD *)this + 34) = v3;
  *v3 = 0LL;
  **((_QWORD **)this + 34) = (char *)this + 272;
  *((_DWORD *)this + 86) = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  return this;
}
