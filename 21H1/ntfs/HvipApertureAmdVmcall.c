/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C0033D60
 * Callers:
 *     HviFillMemory @ 0x1C0066CD4 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
