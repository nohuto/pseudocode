/*
 * XREFs of IdpStateShutdown @ 0x1C02308B8
 * Callers:
 *     IdpMainShutdown @ 0x1C0210C70 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C0143534 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C01440C0 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C02305F0 (IdpDeleteAllStateEntries.c)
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
