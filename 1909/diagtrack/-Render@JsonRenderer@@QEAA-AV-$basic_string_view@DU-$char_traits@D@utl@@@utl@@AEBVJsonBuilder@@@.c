/*
 * XREFs of ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F88D0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180063550 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F866C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180121CB4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180126640 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180133980 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014600C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F969C (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

_QWORD *__fastcall JsonRenderer::Render(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v5; // eax
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // ecx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+28h] [rbp-10h]

  v11 = a3;
  v12 = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  JsonRenderer::RenderStructure((JsonRenderer *)a1, (const struct JsonConstIterator *)&v11, 1);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 20);
  if ( v5 == v6 )
  {
    v7 = v6 + 1;
    if ( (unsigned int)(v6 + 1) > 0xF )
    {
      _BitScanReverse(&v9, v7);
      v8 = (2 << v9) - 1;
      if ( !(2 << v9) )
      {
        if ( v7 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v8 = -2;
      }
    }
    else
    {
      v8 = 15;
    }
    *(_QWORD *)(a1 + 8) = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v8, *(_BYTE *)(a1 + 24));
    v5 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 20) = v8;
  }
  *(_BYTE *)(v5 + *(_QWORD *)(a1 + 8)) = 0;
  ++*(_DWORD *)(a1 + 16);
  *a2 = *(_QWORD *)(a1 + 8);
  a2[1] = (unsigned int)(*(_DWORD *)(a1 + 16) - 1);
  return a2;
}
