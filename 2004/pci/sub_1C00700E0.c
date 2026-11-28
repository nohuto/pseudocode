/*
 * XREFs of sub_1C00700E0 @ 0x1C00700E0
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C00700E0()
{
  unsigned int v0; // ebx
  NTSTATUS v1; // edi

  RtlInitializeRangeList(&RangeList);
  RtlInitializeRangeList(&stru_1C0035960);
  v0 = 256;
  while ( 1 )
  {
    v1 = RtlAddRange(&RangeList, v0, v0 + 767, 0, 1u, 0LL, 0LL);
    if ( v1 < 0 )
      break;
    v1 = RtlAddRange(&stru_1C0035960, v0, v0 + 687, 0, 1u, 0LL, 0LL);
    if ( v1 < 0 )
      break;
    v1 = RtlAddRange(&stru_1C0035960, v0 + 700, v0 + 703, 0, 1u, 0LL, 0LL);
    if ( v1 < 0 )
      break;
    v1 = RtlAddRange(&stru_1C0035960, v0 + 736, v0 + 767, 0, 1u, 0LL, 0LL);
    if ( v1 < 0 )
      break;
    v0 += 1024;
    if ( v0 - 256 > 0xFFFF )
      return 0LL;
  }
  RtlFreeRangeList(&RangeList);
  RtlFreeRangeList(&stru_1C0035960);
  return (unsigned int)v1;
}
