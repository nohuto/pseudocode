/*
 * XREFs of IdpStateInit @ 0x1C025110C
 * Callers:
 *     IdpMainInit @ 0x1C025AB98 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C00BA324 (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C00BB230 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C00BB630 (WfpCreateFastRWLock.c)
 */

__int64 IdpStateInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpHashTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpStateInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpStateLookaside, 0x110uLL, 0x74736449u);
    gIdpStateLookasideInit = 1;
  }
  return FastRWLock;
}
