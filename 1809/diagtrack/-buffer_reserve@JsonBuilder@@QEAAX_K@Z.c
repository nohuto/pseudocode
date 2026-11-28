/*
 * XREFs of ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x1801EFEF0
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180025610 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x1801C5AA0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1801F1394 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F13D8 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

void __fastcall JsonBuilder::buffer_reserve(JsonBuilder *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned int NewCapacity; // ebx

  if ( a2 > 0x3FFFFFFF8LL )
    std::_Xlength_error("requested capacity is too large");
  v3 = (a2 + 3) >> 2;
  if ( *((_DWORD *)this + 3) < (unsigned int)v3 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v3, a2);
    *(_QWORD *)this = JsonInternal::PodVectorBase::Reallocate(*(void **)this, 4LL * NewCapacity, *((_BYTE *)this + 16));
    *((_DWORD *)this + 3) = NewCapacity;
  }
}
