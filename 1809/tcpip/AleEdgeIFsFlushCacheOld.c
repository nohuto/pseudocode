/*
 * XREFs of AleEdgeIFsFlushCacheOld @ 0x1C00E429C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     AleInspectTcpDatagramOld @ 0x1C00E3950 (AleInspectTcpDatagramOld.c)
 * Callees:
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     AleEdgeIFsCleanup @ 0x1C0169020 (AleEdgeIFsCleanup.c)
 */

__int64 __fastcall AleEdgeIFsFlushCacheOld(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    AleAcquireEndpointLock(a2, &LockHandle);
    if ( a3 != *(_DWORD *)(a1 + 32) )
    {
      *(_QWORD *)a1 = 0LL;
      *(_WORD *)(a1 + 16) = 0;
      v3 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 32) = a3;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return AleEdgeIFsCleanup(v3);
  }
  return result;
}
