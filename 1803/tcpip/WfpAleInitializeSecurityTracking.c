/*
 * XREFs of WfpAleInitializeSecurityTracking @ 0x1C01349C0
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C011D720 (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 */

__int64 __fastcall WfpAleInitializeSecurityTracking(__int64 a1)
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx

  systemProcess = (PEPROCESS)PsGetCurrentProcess(a1);
  ObfReferenceObject(systemProcess);
  SeTokenFromAccessInformation(0LL, 0LL, 0LL, &accessTokenSize);
  aleTokenInformationDefaultSize = (unsigned int)accessTokenSize + 2152LL;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                (unsigned int)accessTokenSize + 2152LL,
                                0x53656C41u,
                                0,
                                (__int64 *)&tokenInformationLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x1A0uLL,
                                      0x50656C41u,
                                      0,
                                      (__int64 *)&packageIdLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x20uLL,
                                      0x50656C41u,
                                      0,
                                      (__int64 *)&processPathLookasideListSmall)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x202uLL,
                                      0x50656C41u,
                                      0,
                                      (__int64 *)&processPathLookasideListLarge)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      0x400uLL,
                                      0x71466C41u,
                                      0,
                                      (__int64 *)&fqbnAttributesLookasideList)) != 0
    || (v2 = NetioInitializeWorkQueue(
               &tokenCreationWorkQueue,
               WfpAleTokenCreationWorkQueueRoutine,
               0LL,
               TcpipDeviceObject)) != 0
    && (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, (int)"WfpAleInitializeSecurityTracking", v2)) != 0 )
  {
    if ( systemProcess )
      ObfDereferenceObject(systemProcess);
    if ( tokenInformationLookasideList )
      PplDestroyLookasideList(tokenInformationLookasideList, 0x53656C41u);
    if ( packageIdLookasideList )
      PplDestroyLookasideList(packageIdLookasideList, 0x50656C41u);
    if ( processPathLookasideListSmall )
      PplDestroyLookasideList(processPathLookasideListSmall, 0x50656C41u);
    if ( processPathLookasideListLarge )
      PplDestroyLookasideList(processPathLookasideListLarge, 0x50656C41u);
    if ( fqbnAttributesLookasideList )
      PplDestroyLookasideList(fqbnAttributesLookasideList, 0x71466C41u);
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeSecurityTracking");
  }
  return PerProcessorLookasideList;
}
