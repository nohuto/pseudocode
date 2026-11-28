/*
 * XREFs of HvipApertureVmfuncSwitchEptp @ 0x1C0031A30
 * Callers:
 *     HviFillMemory @ 0x1C0061768 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

__int64 HvipApertureVmfuncSwitchEptp()
{
  __int64 result; // rax

  result = 0LL;
  __asm { vmfunc }
  return result;
}
