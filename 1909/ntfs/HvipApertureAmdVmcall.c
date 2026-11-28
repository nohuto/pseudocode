/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C002F800
 * Callers:
 *     HviFillMemory @ 0x1C0060CE8 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
