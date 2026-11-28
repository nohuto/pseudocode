/*
 * XREFs of ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A145C
 * Callers:
 *     ??_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A16D0 (--_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0D18 (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801A41B8 (-clear@-$list@U-$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V-.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::~AotSlot(
        Microsoft::Diagnostics::AotSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  void *v8; // rcx

  Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1248),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1024),
    v5,
    v6,
    v7);
  v8 = (void *)*((_QWORD *)this + 120);
  if ( v8 )
  {
    std::_Deallocate<16,0>(v8, (*((_QWORD *)this + 122) - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 120) = 0LL;
    *((_QWORD *)this + 121) = 0LL;
    *((_QWORD *)this + 122) = 0LL;
  }
  std::list<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>::clear((char *)this + 944);
  std::_Deallocate<16,0>(*((void **)this + 118), 0x40uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AotSlot *)((char *)this + 856));
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
}
