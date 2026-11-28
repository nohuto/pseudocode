/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C01746A4
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0173F84 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174084 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C00904DC (IppMulticastTraceInfo.c)
 *     IppResetAllMulticastGroups @ 0x1C017455C (IppResetAllMulticastGroups.c)
 */

void **__fastcall IppSetMulticastDiscoveryVersion(_DWORD *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  a1[190] = a2;
  return IppResetAllMulticastGroups((__int64)a1);
}
