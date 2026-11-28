/*
 * XREFs of RngUninitializeRngPool @ 0x1C012084C
 * Callers:
 *     TcpCleanupPartitionModule @ 0x1C010DDA4 (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x1C0156C50 (IppCleanupRouteManager.c)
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
