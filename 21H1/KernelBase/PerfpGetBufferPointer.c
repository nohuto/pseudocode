/*
 * XREFs of PerfpGetBufferPointer @ 0x180089DF4
 * Callers:
 *     PerfSetCounterRefValue @ 0x180089D70 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x18008CC80 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800F6710 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800F67E0 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800F68B0 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800F6980 (PerfIncrementULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x1800F6B30 (PerfSetULongCounterValue.c)
 * Callees:
 *     PerfpFindCounter @ 0x180089E54 (PerfpFindCounter.c)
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
