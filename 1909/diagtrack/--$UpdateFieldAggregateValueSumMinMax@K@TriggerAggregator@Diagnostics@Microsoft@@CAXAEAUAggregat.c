/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x1801CF354
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801D0E30 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F7774 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     GetUncheckedJsonUInt @ 0x1801F79B0 (GetUncheckedJsonUInt.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned long>(
        char *a1)
{
  __int64 v2; // r10
  unsigned int UncheckedJsonUInt; // r8d
  unsigned int v4; // r11d
  char v5; // al
  _DWORD *result; // rax
  int v7; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  GetUncheckedJsonUInt(**((_QWORD **)a1 + 1) + 4LL * *((unsigned int *)a1 + 4));
  UncheckedJsonUInt = GetUncheckedJsonUInt(**(_QWORD **)(v2 + 8) + 4LL * *(unsigned int *)(v2 + 16));
  v5 = *a1;
  if ( *a1 != 6 )
  {
    if ( v5 == 5 )
    {
      if ( UncheckedJsonUInt < v4 )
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
  if ( UncheckedJsonUInt <= v4 )
    goto LABEL_3;
LABEL_8:
  result = JsonValue::Data((JsonValue *)(**((_QWORD **)a1 + 1) + 4LL * *((unsigned int *)a1 + 4)), 0LL);
  *result = v7;
  return result;
}
