/*
 * XREFs of WTSFreeMemory @ 0x180133700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WTSFreeMemory(PVOID pMemory)
{
  LocalFree(pMemory);
}
