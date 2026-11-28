/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C0175484
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0174D64 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174E64 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C00974C8 (IppMulticastTraceInfo.c)
 *     IppResetAllMulticastGroups @ 0x1C017533C (IppResetAllMulticastGroups.c)
 */

void **__fastcall IppSetMulticastDiscoveryVersion(_DWORD *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  a1[190] = a2;
  return IppResetAllMulticastGroups((__int64)a1);
}
