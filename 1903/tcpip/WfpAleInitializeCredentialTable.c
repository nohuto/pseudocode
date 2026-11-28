/*
 * XREFs of WfpAleInitializeCredentialTable @ 0x1C00A2618
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00A33F0 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeCredentialTable()
{
  __int64 PerProcessorLookasideList; // rax
  __int64 v1; // rbx
  __int16 v3; // [rsp+28h] [rbp-20h]

  v3 = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                112LL,
                                1766026305,
                                v3,
                                &credentialInformationPPLookasideList);
  v1 = PerProcessorLookasideList;
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeCredentialTable");
  return v1;
}
