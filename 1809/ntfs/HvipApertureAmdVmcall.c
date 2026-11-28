/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C0031A50
 * Callers:
 *     HviFillMemory @ 0x1C0061768 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
