/*
 * XREFs of AleShutdownMasterHashTable @ 0x1C012EC5C
 * Callers:
 *     WfpAleInitialize @ 0x1C012EE14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012F0C8 (WfpAleUninitialize.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x1C014CDB4 (WfpHashtableDestroy.c)
 */

void AleShutdownMasterHashTable()
{
  WfpHashtableDestroy(&gAleMasterHashTable);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
}
