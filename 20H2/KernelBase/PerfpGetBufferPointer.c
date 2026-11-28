/*
 * XREFs of PerfpGetBufferPointer @ 0x1800913D4
 * Callers:
 *     PerfSetCounterRefValue @ 0x180091350 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180094290 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x180118C90 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x180118D60 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180118E30 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180118F00 (PerfIncrementULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x1801190B0 (PerfSetULongCounterValue.c)
 * Callees:
 *     PerfpFindCounter @ 0x180091434 (PerfpFindCounter.c)
 */

__int64 __fastcall PerfpGetBufferPointer(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 Counter; // rax
  int v5; // r10d
  __int64 v6; // r11

  Counter = PerfpFindCounter(*(_QWORD *)(a2 - 40), a3);
  if ( !Counter )
    return 1168LL;
  if ( v5 )
  {
    if ( (*(_BYTE *)(Counter + 8) & 1) == 0 && v5 == *(_DWORD *)(Counter + 16) )
      goto LABEL_4;
  }
  else if ( (*(_BYTE *)(Counter + 8) & 1) != 0 )
  {
LABEL_4:
    *a1 = v6 + *(unsigned int *)(Counter + 28);
    return 0LL;
  }
  return 87LL;
}
