/*
 * XREFs of WfpAleUninitializeRemoteEndpointPartition @ 0x1C012E714
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0127368 (WfpAleUninitialize.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C012E3F8 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 */

char *WfpAleUninitializeRemoteEndpointPartition()
{
  char *result; // rax
  unsigned int i; // esi
  unsigned __int64 v2; // rdi
  char *v3; // rbx
  struct _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF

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
