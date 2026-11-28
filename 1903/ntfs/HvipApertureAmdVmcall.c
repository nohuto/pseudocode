/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C002FC70
 * Callers:
 *     HviFillMemory @ 0x1C00612A8 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
