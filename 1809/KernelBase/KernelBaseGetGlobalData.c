/*
 * XREFs of KernelBaseGetGlobalData @ 0x18006DD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG *KernelBaseGetGlobalData()
{
  return &KernelBaseGlobalData;
}
