/*
 * XREFs of IdpStateShutdown @ 0x1C0251AB8
 * Callers:
 *     IdpMainShutdown @ 0x1C0232B14 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C017502C (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C017518C (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C01755AC (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C025186C (IdpDeleteAllStateEntries.c)
 */

void IdpStateShutdown()
{
  if ( gIdpHashTableInit )
  {
    IdpDeleteAllStateEntries();
    WfpHashtableDestroy(&gIdpStateTable, 0LL);
    gIdpHashTableInit = 0;
  }
  if ( gIdpTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock);
  if ( gIdpStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpStateLookaside);
    gIdpStateLookasideInit = 0;
  }
}
