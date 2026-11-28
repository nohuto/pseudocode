/*
 * XREFs of PciEarlyRestoreResources @ 0x1C0013300
 * Callers:
 *     <none>
 * Callees:
 *     PciEarlyRestoreResourcesInternal @ 0x1C0013330 (PciEarlyRestoreResourcesInternal.c)
 */

__int64 __fastcall PciEarlyRestoreResources(int a1)
{
  __int64 v3; // rcx

  if ( a1 <= 2 )
    return 0LL;
  v3 = 3LL;
  if ( a1 != 5 )
    v3 = 1LL;
  return PciEarlyRestoreResourcesInternal(v3);
}
