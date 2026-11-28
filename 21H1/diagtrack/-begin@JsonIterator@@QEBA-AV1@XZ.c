/*
 * XREFs of ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x1800F3344
 * Callers:
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F23FC (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1800F28CC (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180107990 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 */

_OWORD *__fastcall JsonIterator::begin(_QWORD *a1)
{
  _OWORD *v1; // r11
  _OWORD *result; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  JsonBuilder::cbegin(*a1, &v3, a1);
  result = v1;
  *v1 = v3;
  return result;
}
