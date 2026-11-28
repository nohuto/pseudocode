/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C002F7F0
 * Callers:
 *     HviFillMemory @ 0x1C0060CE8 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
