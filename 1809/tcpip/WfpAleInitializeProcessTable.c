/*
 * XREFs of WfpAleInitializeProcessTable @ 0x1C00B68F4
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B7744 (WfpCreatePerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 */

__int64 WfpAleInitializeProcessTable()
{
  __int64 PerProcessorLookasideList; // rax
  __int64 v1; // rbx
  __int16 v3; // [rsp+28h] [rbp-20h]

  v3 = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                120LL,
                                1885695041,
                                v3,
                                &processTableLookasideList);
  v1 = PerProcessorLookasideList;
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeProcessTable");
  return v1;
}
