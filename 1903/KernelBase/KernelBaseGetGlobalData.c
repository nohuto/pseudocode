/*
 * XREFs of KernelBaseGetGlobalData @ 0x18006D730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG *KernelBaseGetGlobalData()
{
  return &KernelBaseGlobalData;
}
