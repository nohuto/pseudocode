/*
 * XREFs of ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800CF240
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18007BCF0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180080B10 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x1800CC784 (--$-8_WU-$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CC7D0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CD590 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BB@$$CB_W@Z @ 0x1800CEB28 (--$-8_WU-$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800CEB74 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800CF3F8 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CF844 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1800D0608 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_WcharTraitsBase<wchar_t>::compare(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int16 v4; // ax

  if ( !a3 )
    return 0LL;
  v3 = a1 - (_QWORD)a2;
  while ( 1 )
  {
    v4 = *(unsigned __int16 *)((char *)a2 + v3);
    if ( v4 < *a2 )
      return 0xFFFFFFFFLL;
    if ( v4 > *a2 )
      break;
    if ( a3 == 1 )
      return 0LL;
    --a3;
    ++a2;
  }
  return 1LL;
}
