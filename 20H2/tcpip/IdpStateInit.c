/*
 * XREFs of IdpStateInit @ 0x1C025589C
 * Callers:
 *     IdpMainInit @ 0x1C025F75C (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C014C89C (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C014CD1C (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C014D5F8 (WfpCreateFastRWLock.c)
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
