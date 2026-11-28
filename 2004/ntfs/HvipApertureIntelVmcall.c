/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C00335F0
 * Callers:
 *     HviFillMemory @ 0x1C0066574 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
