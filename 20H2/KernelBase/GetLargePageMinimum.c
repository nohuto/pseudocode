/*
 * XREFs of GetLargePageMinimum @ 0x180123700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SIZE_T __stdcall GetLargePageMinimum()
{
  return MEMORY[0x7FFE0244];
}
