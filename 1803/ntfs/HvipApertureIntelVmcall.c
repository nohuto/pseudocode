/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C002CFC0
 * Callers:
 *     HviFillMemory @ 0x1C005B190 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
