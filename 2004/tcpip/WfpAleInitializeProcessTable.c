/*
 * XREFs of WfpAleInitializeProcessTable @ 0x1C013ED0C
 * Callers:
 *     WfpAleInitialize @ 0x1C012E354 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0124790 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeProcessTable()
{
  __int64 PerProcessorLookasideList; // rax
  __int64 v1; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x78uLL,
                                0x70656C41u,
                                0,
                                (__int64 *)&processTableLookasideList);
  v1 = PerProcessorLookasideList;
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeProcessTable");
  return v1;
}
