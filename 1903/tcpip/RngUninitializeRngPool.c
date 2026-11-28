/*
 * XREFs of RngUninitializeRngPool @ 0x1C00D41B4
 * Callers:
 *     TcpCleanupPartitionModule @ 0x1C01440E0 (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x1C017B7F0 (IppCleanupRouteManager.c)
 * Callees:
 *     <none>
 */

void __fastcall RngUninitializeRngPool(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *a1 = 0LL;
  }
}
