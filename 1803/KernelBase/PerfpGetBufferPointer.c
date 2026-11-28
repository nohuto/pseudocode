/*
 * XREFs of PerfpGetBufferPointer @ 0x18007707C
 * Callers:
 *     PerfSetCounterRefValue @ 0x180077000 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180078C50 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800DBDC0 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800DBE90 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800DBF60 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800DC030 (PerfIncrementULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x1800DC1D0 (PerfSetULongCounterValue.c)
 * Callees:
 *     PerfpFindCounter @ 0x1800770D4 (PerfpFindCounter.c)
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
