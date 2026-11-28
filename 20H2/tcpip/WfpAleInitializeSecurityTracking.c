/*
 * XREFs of WfpAleInitializeSecurityTracking @ 0x1C013D948
 * Callers:
 *     WfpAleInitialize @ 0x1C012EE14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0125288 (WfpCreatePerProcessorLookasideList.c)
 *     WfpDestroyPerProcessorLookasideList @ 0x1C0125304 (WfpDestroyPerProcessorLookasideList.c)
 */

__int64 __fastcall WfpAleInitializeSecurityTracking(__int64 a1)
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx

  systemProcess = (PEPROCESS)PsGetCurrentProcess(a1);
  ObfReferenceObject(systemProcess);
  SeTokenFromAccessInformation(0LL, 0LL, 0LL, &accessTokenSize);
  aleTokenInformationDefaultSize = (unsigned int)accessTokenSize + 2248LL;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                (unsigned int)accessTokenSize + 2248LL,
                                0x53656C41u,
                                0,
                                &tokenInformationLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_12;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x1A0uLL,
                                0x50656C41u,
                                0,
                                &packageIdLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_12;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x20uLL,
                                0x50656C41u,
                                0,
                                &processPathLookasideListSmall);
  if ( PerProcessorLookasideList )
    goto LABEL_12;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x202uLL,
                                0x50656C41u,
                                0,
                                &processPathLookasideListLarge);
  if ( PerProcessorLookasideList )
    goto LABEL_12;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x400uLL,
                                0x71466C41u,
                                0,
                                &fqbnAttributesLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_12;
  if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0,
                                  0x800uLL,
                                  0x61616C41u,
                                  0,
                                  &allAttributesLookasideList);
    if ( PerProcessorLookasideList )
      goto LABEL_12;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0,
                                  0x400uLL,
                                  0x50706C41u,
                                  0,
                                  &tagsLookasideList);
    if ( PerProcessorLookasideList )
      goto LABEL_12;
  }
  v2 = NetioInitializeWorkQueue(&tokenCreationWorkQueue, WfpAleTokenCreationWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v2 )
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, (int)"WfpAleInitializeSecurityTracking", v2);
  if ( PerProcessorLookasideList )
  {
LABEL_12:
    if ( systemProcess )
      ObfDereferenceObject(systemProcess);
    if ( tokenInformationLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((void *)tokenInformationLookasideList, 0x53656C41u);
      if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
        tokenInformationLookasideList = 0LL;
    }
    if ( packageIdLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((void *)packageIdLookasideList, 0x50656C41u);
      if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
        packageIdLookasideList = 0LL;
    }
    if ( processPathLookasideListSmall )
    {
      WfpDestroyPerProcessorLookasideList((void *)processPathLookasideListSmall, 0x50656C41u);
      if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
        processPathLookasideListSmall = 0LL;
    }
    if ( processPathLookasideListLarge )
    {
      WfpDestroyPerProcessorLookasideList((void *)processPathLookasideListLarge, 0x50656C41u);
      if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
        processPathLookasideListLarge = 0LL;
    }
    if ( fqbnAttributesLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((void *)fqbnAttributesLookasideList, 0x71466C41u);
      if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
        fqbnAttributesLookasideList = 0LL;
    }
    if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
    {
      if ( allAttributesLookasideList )
      {
        WfpDestroyPerProcessorLookasideList((void *)allAttributesLookasideList, 0x61616C41u);
        allAttributesLookasideList = 0LL;
      }
      if ( tagsLookasideList )
      {
        WfpDestroyPerProcessorLookasideList((void *)tagsLookasideList, 0x50706C41u);
        tagsLookasideList = 0LL;
      }
    }
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeSecurityTracking");
  }
  return PerProcessorLookasideList;
}
