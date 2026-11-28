/*
 * XREFs of AppContainerFreeMemory @ 0x180041330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall AppContainerFreeMemory(void *a1)
{
  Common::GlobalHeap::Free(a1);
}
