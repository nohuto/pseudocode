/*
 * XREFs of sub_1C000BF0C @ 0x1C000BF0C
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C000BF0C(__int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 + 968;
  *(_OWORD *)v1 = 0LL;
  *(_OWORD *)(v1 + 16) = 0LL;
  *(_QWORD *)(v1 + 32) = 0LL;
  KeInitializeEvent((PRKEVENT)v1, SynchronizationEvent, 1u);
}
