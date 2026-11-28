/*
 * XREFs of WfpVpnAppTriggerUninit @ 0x1C01331B8
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0127368 (WfpAleUninitialize.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpFreeAppSidEntry @ 0x1C0131858 (WfpFreeAppSidEntry.c)
 *     WfpFreeFilePathEntry @ 0x1C0131894 (WfpFreeFilePathEntry.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C01318D0 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpNrptSDFree @ 0x1C01320B0 (WfpNrptSDFree.c)
 *     WfpVpnCalloutUninit @ 0x1C01338B4 (WfpVpnCalloutUninit.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C0134838 (WfpVpnUninitNrptTriggers.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0143970 (WfpHashtableIteratorGetNext.c)
 */

void WfpVpnAppTriggerUninit()
{
  bool v0; // bl
  __int64 v1; // rdx
  __int64 v2; // r8
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+80h] [rbp+20h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+88h] [rbp+28h] BYREF

  v0 = 0;
  if ( vpnAppTriggerModuleStarted )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v7);
    byte_1C01ECD38 = 1;
    _InterlockedDecrement(&dword_1C01ED780);
    if ( byte_1C01ECD39 )
      v0 = KeCancelTimer(&Timer) == 0;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
    if ( v0 )
      KeFlushQueuedDpcs();
    if ( nrptTriggerContext )
    {
      LOBYTE(v1) = 1;
      WfpVpnUninitNrptTriggers(0LL, v1, v2);
    }
    WfpVpnCalloutUninit();
    if ( nrptEventSecurity )
    {
      WfpNrptSDFree((void **)nrptEventSecurity);
      nrptEventSecurity = 0LL;
    }
    if ( _InterlockedDecrement(&workItemRef) != 1 )
      KeWaitForSingleObject(&shutDownEvent, Executive, 0, 0, 0LL);
    NetioShutdownWorkQueue(&appTriggerWorkQueue);
    if ( bfeChangeHandle )
      FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
    if ( bfeSessionHandle )
    {
      FwpmEngineClose0(bfeSessionHandle);
      bfeSessionHandle = 0LL;
    }
    NdisFreeRWLock(vpnTriggerLock);
    vpnTriggerLock = 0LL;
    WfpAcquireFastWriteLock(&filePathTableLock, &v7);
    v3 = filePathTable;
    if ( filePathTable )
    {
      RtlInitEnumerationHashTable(filePathTable, &Enumerator);
      HashTable = v3;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &Entry) )
      {
        RtlRemoveEntryHashTable(filePathTable, Entry, 0LL);
        WfpFreeFilePathEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      WfpHashtableDestroy(filePathTable);
      filePathTable = 0LL;
      numFilePathTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &v7);
    NdisFreeRWLock(filePathTableLock);
    filePathTableLock = 0LL;
    WfpAcquireFastWriteLock(&appSidTableLock, &v7);
    v4 = appSidTable;
    if ( appSidTable )
    {
      RtlInitEnumerationHashTable(appSidTable, &Enumerator);
      HashTable = v4;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &Entry) )
      {
        RtlRemoveEntryHashTable(appSidTable, Entry, 0LL);
        WfpFreeAppSidEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      WfpHashtableDestroy(appSidTable);
      appSidTable = 0LL;
      numAppSidTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &v7);
    NdisFreeRWLock(appSidTableLock);
    appSidTableLock = 0LL;
    WfpAcquireFastWriteLock(&Lock, &v7);
    WfpFreeSecurityDescriptorEntry((void **)qword_1C01ECDD0);
    qword_1C01ECDD0 = 0LL;
    WfpReleaseFastWriteLock(&Lock, &v7);
    NdisFreeRWLock(Lock);
    Lock = 0LL;
    vpnAppTriggerModuleStarted = 0;
  }
}
