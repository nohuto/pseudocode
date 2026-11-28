/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C0191AD0
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C01913B0 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C01914AC (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C009BCAC (IppMulticastTraceInfo.c)
 *     IppResetAllMulticastGroups @ 0x1C0191988 (IppResetAllMulticastGroups.c)
 */

void **__fastcall IppSetMulticastDiscoveryVersion(_DWORD *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  a1[188] = a2;
  return IppResetAllMulticastGroups((__int64)a1);
}
