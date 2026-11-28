/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C0033D50
 * Callers:
 *     HviFillMemory @ 0x1C0066CD4 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
