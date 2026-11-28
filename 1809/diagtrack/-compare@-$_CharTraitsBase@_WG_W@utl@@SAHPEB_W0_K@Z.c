/*
 * XREFs of ?compare@?$_CharTraitsBase@_WG_W@utl@@SAHPEB_W0_K@Z @ 0x1801B3F90
 * Callers:
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1801B1400 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BA868 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1801CA5EC (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_CharTraitsBase<wchar_t,unsigned short,wchar_t>::compare(char *a1, char *a2, __int64 a3)
{
  __int64 v4; // rax
  signed __int64 v5; // rcx
  unsigned __int16 v6; // r8

  if ( a1 == a2 )
    return 0LL;
  v4 = 0LL;
  if ( !a3 )
    return 0LL;
  v5 = a1 - a2;
  while ( 1 )
  {
    v6 = *(_WORD *)&a2[v5];
    if ( v6 != *(_WORD *)a2 )
      break;
    ++v4;
    a2 += 2;
    if ( v4 == a3 )
      return 0LL;
  }
  return v6 < *(_WORD *)a2 ? -1 : 1;
}
