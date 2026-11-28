/*
 * XREFs of ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1801EFF5C
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1801A9E48 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B2E24 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

_OWORD *__fastcall JsonIterator::end(__int64 a1)
{
  JsonBuilder *v2; // r9
  int Index; // r10d
  _OWORD *v4; // r11
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h]

  if ( JsonBuilder::CanIterateOver(*(JsonBuilder **)a1, (const struct JsonConstIterator *)a1) )
    Index = JsonBuilder::NextIndex(v2, *(_DWORD *)(*(_QWORD *)v2 + 4LL * *(unsigned int *)(a1 + 8) + 8));
  *(_QWORD *)&v6 = v2;
  result = v4;
  DWORD2(v6) = Index;
  *v4 = v6;
  return result;
}
