/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C002FC60
 * Callers:
 *     HviFillMemory @ 0x1C00612A8 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
