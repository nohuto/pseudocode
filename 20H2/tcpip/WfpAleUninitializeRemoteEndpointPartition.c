/*
 * XREFs of WfpAleUninitializeRemoteEndpointPartition @ 0x1C0136C60
 * Callers:
 *     WfpAleInitialize @ 0x1C012EE14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012F0C8 (WfpAleUninitialize.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0136928 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpHashtableDestroy @ 0x1C014CDB4 (WfpHashtableDestroy.c)
 */

char *WfpAleUninitializeRemoteEndpointPartition()
{
  char *result; // rax
  unsigned int i; // esi
  unsigned __int64 v2; // rdi
  char *v3; // rbx
  struct _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  result = (char *)pRemoteEndpointTable;
  if ( pRemoteEndpointTable )
  {
    for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); result = (char *)pRemoteEndpointTable )
    {
      v2 = (unsigned __int64)i << 7;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&result[v2 + 64], &v4);
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72));
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v2 + 64), &v4);
      v3 = (char *)pRemoteEndpointTable;
      NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v2 + 64));
      *(_QWORD *)&v3[v2 + 64] = 0LL;
      ++i;
    }
    result = (char *)WfpPoolFree(&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  return result;
}
