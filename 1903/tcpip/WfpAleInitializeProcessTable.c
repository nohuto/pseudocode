/*
 * XREFs of WfpAleInitializeProcessTable @ 0x1C00A25C0
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00A33F0 (WfpCreatePerProcessorLookasideList.c)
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
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeProcessTable");
  return v1;
}
