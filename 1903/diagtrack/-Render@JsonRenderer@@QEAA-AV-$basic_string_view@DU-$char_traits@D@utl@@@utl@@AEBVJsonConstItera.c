/*
 * XREFs of ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F8BE4
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C5030 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C5D28 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1801D16FC (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D6C74 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x1801D7A00 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F98EC (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F9D04 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801FA234 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

_QWORD *__fastcall JsonRenderer::Render(JsonRenderer *this, _QWORD *a2, __int64 a3)
{
  unsigned int v5; // eax
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // ecx

  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 13) = 0;
  if ( *(_DWORD *)(a3 + 8) )
    JsonRenderer::RenderValue(this, (const struct JsonConstIterator *)a3);
  else
    JsonRenderer::RenderStructure(this, (const struct JsonConstIterator *)a3, 1);
  v5 = *((_DWORD *)this + 4);
  v6 = *((_DWORD *)this + 5);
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
    *((_QWORD *)this + 1) = JsonInternal::PodVectorBase::Reallocate(*((void **)this + 1), v8, *((_BYTE *)this + 24));
    v5 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 5) = v8;
  }
  *(_BYTE *)(v5 + *((_QWORD *)this + 1)) = 0;
  ++*((_DWORD *)this + 4);
  *a2 = *((_QWORD *)this + 1);
  a2[1] = (unsigned int)(*((_DWORD *)this + 4) - 1);
  return a2;
}
