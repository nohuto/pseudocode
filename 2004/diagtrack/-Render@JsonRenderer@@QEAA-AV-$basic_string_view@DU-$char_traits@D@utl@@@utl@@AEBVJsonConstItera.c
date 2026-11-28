/*
 * XREFs of ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x180246400
 * Callers:
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18008DC68 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BF824 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1800C05E8 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800E6234 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x180233FD4 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180061ED0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180062920 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18008A1D0 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

_QWORD *__fastcall JsonRenderer::Render(JsonRenderer *this, _QWORD *a2, __int64 a3)
{
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 13) = 0;
  if ( *(_DWORD *)(a3 + 8) )
    JsonRenderer::RenderValue(this, (const struct JsonConstIterator *)a3);
  else
    JsonRenderer::RenderStructure(this, (const struct JsonConstIterator *)a3, 1);
  v6 = 0;
  JsonInternal::PodVector<char>::push_back((__int64)this + 8, &v6);
  *a2 = *((_QWORD *)this + 1);
  a2[1] = (unsigned int)(*((_DWORD *)this + 4) - 1);
  return a2;
}
