/*
 * XREFs of AleShutdownMasterHashTable @ 0x1C015BAB8
 * Callers:
 *     WfpAleInitialize @ 0x1C00A38B8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C015BAF0 (WfpAleUninitialize.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x1C01765EC (WfpHashtableDestroy.c)
 */

void AleShutdownMasterHashTable()
{
  WfpHashtableDestroy(&gAleMasterHashTable);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
}
