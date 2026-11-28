/*
 * XREFs of ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x180161C78
 * Callers:
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x18015F368 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801672C4 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x18017574C (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
        char *a1,
        char *a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r9
  signed __int64 v6; // rcx
  unsigned __int16 v7; // r8

  result = 0LL;
  if ( a1 != a2 )
  {
    v5 = 0LL;
    if ( a3 )
    {
      v6 = a1 - a2;
      while ( 1 )
      {
        v7 = *(_WORD *)&a2[v6];
        if ( v7 != *(_WORD *)a2 )
          break;
        ++v5;
        a2 += 2;
        if ( v5 == a3 )
          return result;
      }
      return v7 < *(_WORD *)a2 ? -1 : 1;
    }
  }
  return result;
}
