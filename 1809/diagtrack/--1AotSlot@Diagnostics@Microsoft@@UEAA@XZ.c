/*
 * XREFs of ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019905C
 * Callers:
 *     ??_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801992B0 (--_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C4820 (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18019BAC8 (-clear@-$list@U-$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V-.c)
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
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  void *v11; // rcx

  Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1296),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1072),
    v5,
    v6,
    v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 848),
    v8,
    v9,
    v10);
  v11 = (void *)*((_QWORD *)this + 98);
  if ( v11 )
  {
    std::_Deallocate<16,0>(
      v11,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 100) - (_QWORD)v11) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 98) = 0LL;
    *((_QWORD *)this + 99) = 0LL;
    *((_QWORD *)this + 100) = 0LL;
  }
  std::list<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>::clear((char *)this + 768);
  std::_Deallocate<16,0>(*((void **)this + 96), (const struct std::nothrow_t *)0x40);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AotSlot *)((char *)this + 680));
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
}
