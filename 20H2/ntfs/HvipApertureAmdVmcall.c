/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C0033770
 * Callers:
 *     HviFillMemory @ 0x1C0066704 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
