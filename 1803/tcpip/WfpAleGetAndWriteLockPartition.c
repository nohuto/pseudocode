/*
 * XREFs of WfpAleGetAndWriteLockPartition @ 0x1C008C108
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C008BF34 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C012DEFC (WfpAleActivatePendedEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C012DFF0 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C012E0FC (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpAleGetAndWriteLockPartition(int a1, struct _LOCK_STATE_EX *a2)
{
  struct _LOCK_STATE_EX *v4; // rbp
  int v5; // ebx
  char *v6; // rcx
  unsigned int v7; // edi
  unsigned __int64 v8; // rsi

  v4 = a2;
  v5 = *((_DWORD *)pRemoteEndpointTable + 2);
  v6 = (char *)pRemoteEndpointTable + 64;
  v7 = v5 & a1;
  while ( 1 )
  {
    v8 = (unsigned __int64)v7 << 7;
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&v6[v8], a2);
    if ( v5 == *((_DWORD *)pRemoteEndpointTable + 2) )
      break;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v8 + 64), v4);
    a2 = v4;
    v5 = *((_DWORD *)pRemoteEndpointTable + 2);
    v7 = a1 & v5;
    v6 = (char *)pRemoteEndpointTable + 64;
  }
  return v7;
}
