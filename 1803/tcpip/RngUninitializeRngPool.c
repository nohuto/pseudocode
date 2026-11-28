/*
 * XREFs of RngUninitializeRngPool @ 0x1C0094C24
 * Callers:
 *     TcpCleanupPartitionModule @ 0x1C00FE728 (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x1C014CC70 (IppCleanupRouteManager.c)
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
