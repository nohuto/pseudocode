/*
 * XREFs of RngUninitializeRngPool @ 0x1C011FD3C
 * Callers:
 *     TcpCleanupPartitionModule @ 0x1C010D544 (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x1C0156040 (IppCleanupRouteManager.c)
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
