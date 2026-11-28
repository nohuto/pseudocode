/*
 * XREFs of IdpStateShutdown @ 0x1C0255AE8
 * Callers:
 *     IdpMainShutdown @ 0x1C0236B84 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C017648C (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C01765EC (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C0176A24 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C0255878 (IdpDeleteAllStateEntries.c)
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
