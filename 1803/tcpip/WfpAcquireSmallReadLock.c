/*
 * XREFs of WfpAcquireSmallReadLock @ 0x1C0084FD8
 * Callers:
 *     WfpIpv4InterfaceChangeCallback @ 0x1C0084D30 (WfpIpv4InterfaceChangeCallback.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01A8C74 (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 */

void __fastcall WfpAcquireSmallReadLock(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  RtlAcquireReadLock((volatile signed __int32 *)&gWfpNexthopIfMapLock, (KIRQL *)(a2 + 24));
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
