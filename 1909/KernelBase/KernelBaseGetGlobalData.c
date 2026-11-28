/*
 * XREFs of KernelBaseGetGlobalData @ 0x18006E0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG *KernelBaseGetGlobalData()
{
  return &KernelBaseGlobalData;
}
