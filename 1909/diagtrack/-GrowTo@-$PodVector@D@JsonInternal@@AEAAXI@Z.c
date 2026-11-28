/*
 * XREFs of ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180063284
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180063550 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x1800643E4 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F866C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180121CB4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1801F9FA0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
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
