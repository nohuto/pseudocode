/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x18023234C
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x18009F600 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18009F550 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetUncheckedJsonUInt @ 0x18009F5B0 (GetUncheckedJsonUInt.c)
 */

char *__fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned short>(
        __int64 a1)
{
  __int64 v1; // r10
  unsigned __int16 UncheckedJsonUInt; // r8
  unsigned __int16 v3; // r9
  char *v4; // r11
  char v5; // al
  char *result; // rax
  __int16 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  GetUncheckedJsonUInt((JsonValue *)(**(_QWORD **)(a1 + 8) + 4LL * *(unsigned int *)(a1 + 16)));
  UncheckedJsonUInt = GetUncheckedJsonUInt((JsonValue *)(**(_QWORD **)(v1 + 8) + 4LL * *(unsigned int *)(v1 + 16)));
  v5 = *v4;
  if ( *v4 != 6 )
  {
    if ( v5 == 5 )
    {
      if ( UncheckedJsonUInt < v3 )
        goto LABEL_8;
    }
    else if ( v5 == 4 )
    {
      goto LABEL_8;
    }
LABEL_3:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL);
    __debugbreak();
  }
  if ( UncheckedJsonUInt <= v3 )
    goto LABEL_3;
LABEL_8:
  result = JsonValue::Data((JsonValue *)(**((_QWORD **)v4 + 1) + 4LL * *((unsigned int *)v4 + 4)), 0LL);
  *(_WORD *)result = v7;
  return result;
}
