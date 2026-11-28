/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x180173A4C
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x180175030 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18019473C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801948D4 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned __int64>(
        char *a1)
{
  __int64 v2; // r10
  unsigned __int64 Unchecked; // r8
  unsigned __int64 v4; // r11
  char v5; // al
  _QWORD *result; // rax
  __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  JsonImplementType<unsigned __int64>::GetUnchecked(**((_QWORD **)a1 + 1) + 4LL * *((unsigned int *)a1 + 4));
  Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(**(_QWORD **)(v2 + 8) + 4LL * *(unsigned int *)(v2 + 16));
  v5 = *a1;
  if ( *a1 != 6 )
  {
    if ( v5 == 5 )
    {
      if ( Unchecked < v4 )
        goto LABEL_8;
    }
    else if ( v5 == 4 )
    {
      goto LABEL_8;
    }
LABEL_3:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      421LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL);
    __debugbreak();
  }
  if ( Unchecked <= v4 )
    goto LABEL_3;
LABEL_8:
  result = JsonValue::Data((JsonValue *)(**((_QWORD **)a1 + 1) + 4LL * *((unsigned int *)a1 + 4)), 0LL);
  *result = v7;
  return result;
}
