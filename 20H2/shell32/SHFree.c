/*
 * XREFs of SHFree @ 0x1800ADE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHFree(void *pv)
{
  CoTaskMemFree(pv);
}
