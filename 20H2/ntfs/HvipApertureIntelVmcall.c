/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C0033760
 * Callers:
 *     HviFillMemory @ 0x1C0066704 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
