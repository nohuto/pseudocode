/*
 * XREFs of IpCleanupFlProviderContext @ 0x1C014D060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IpCleanupFlProviderContext(_QWORD *P)
{
  FsbDestroyPool(P[7]);
  ExFreePoolWithTag(P, 0);
}
