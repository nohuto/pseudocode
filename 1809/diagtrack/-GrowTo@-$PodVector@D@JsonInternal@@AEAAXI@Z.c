/*
 * XREFs of ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x1800680B8
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180069124 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180121F30 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x1801AC19C (-LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z.c)
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F07D0 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXIAEBD@Z @ 0x1801F1268 (-append@-$PodVector@D@JsonInternal@@QEAAXIAEBD@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1801F1320 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1801F1394 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F13D8 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

void *__fastcall JsonInternal::PodVector<char>::GrowTo(__int64 a1, unsigned int a2)
{
  unsigned int NewCapacity; // ebx
  void *result; // rax

  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(a2, a2);
  result = JsonInternal::PodVectorBase::Reallocate(*(void **)a1, NewCapacity, *(_BYTE *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = NewCapacity;
  *(_QWORD *)a1 = result;
  return result;
}
