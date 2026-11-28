/*
 * XREFs of sub_1C000EFA8 @ 0x1C000EFA8
 * Callers:
 *     sub_1C000EF90 @ 0x1C000EF90 (sub_1C000EF90.c)
 *     sub_1C001B690 @ 0x1C001B690 (sub_1C001B690.c)
 *     sub_1C001E26C @ 0x1C001E26C (sub_1C001E26C.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 *     sub_1C006A830 @ 0x1C006A830 (sub_1C006A830.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000EFA8(__int64 a1, unsigned int a2)
{
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 7 )
    return 3221225485LL;
  Interval.QuadPart = -10 * *(_DWORD *)(a1 + 4LL * (int)a2 + 1496);
  KeDelayExecutionThread(0, 0, &Interval);
  return 0LL;
}
