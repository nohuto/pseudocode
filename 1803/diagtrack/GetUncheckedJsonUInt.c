/*
 * XREFs of GetUncheckedJsonUInt @ 0x180194948
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x18017388C (--$UpdateFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x180173920 (--$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x1801739B8 (--$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18019473C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

__int64 __fastcall GetUncheckedJsonUInt(JsonValue *a1)
{
  char *v1; // rax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = JsonValue::Data(a1, &v3);
  switch ( v3 )
  {
    case 1u:
      return (unsigned __int8)*v1;
    case 2u:
      return *(unsigned __int16 *)v1;
    case 4u:
    case 8u:
      return *(unsigned int *)v1;
  }
  return 0LL;
}
