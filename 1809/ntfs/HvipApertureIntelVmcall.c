/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C0031A40
 * Callers:
 *     HviFillMemory @ 0x1C0061768 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
