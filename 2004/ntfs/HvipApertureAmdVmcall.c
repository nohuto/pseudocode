/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C0033600
 * Callers:
 *     HviFillMemory @ 0x1C0066574 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
