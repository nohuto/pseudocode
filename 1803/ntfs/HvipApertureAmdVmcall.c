/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C002CFD0
 * Callers:
 *     HviFillMemory @ 0x1C005B190 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
