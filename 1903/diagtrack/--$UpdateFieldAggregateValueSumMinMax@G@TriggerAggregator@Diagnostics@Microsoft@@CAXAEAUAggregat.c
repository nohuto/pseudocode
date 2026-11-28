/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x1801CF498
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801D1010 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F79C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     GetUncheckedJsonUInt @ 0x1801F7BFC (GetUncheckedJsonUInt.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned short>(
        __int64 a1)
{
  __int64 v1; // r10
  unsigned __int16 UncheckedJsonUInt; // r8
  unsigned __int16 v3; // r9
  char *v4; // r11
  char v5; // al
  _WORD *result; // rax
  __int16 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  GetUncheckedJsonUInt(**(_QWORD **)(a1 + 8) + 4LL * *(unsigned int *)(a1 + 16));
  UncheckedJsonUInt = GetUncheckedJsonUInt(**(_QWORD **)(v1 + 8) + 4LL * *(unsigned int *)(v1 + 16));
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
      418LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL);
    __debugbreak();
  }
  if ( UncheckedJsonUInt <= v3 )
    goto LABEL_3;
LABEL_8:
  result = JsonValue::Data((JsonValue *)(**((_QWORD **)v4 + 1) + 4LL * *((unsigned int *)v4 + 4)), 0LL);
  *result = v7;
  return result;
}
