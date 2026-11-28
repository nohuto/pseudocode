/*
 * XREFs of WfpAleUninitializeRemoteEndpointPartition @ 0x1C0163860
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00A303C (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitialize @ 0x1C015C120 (WfpAleUninitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableDestroy @ 0x1C0176BFC (WfpHashtableDestroy.c)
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
