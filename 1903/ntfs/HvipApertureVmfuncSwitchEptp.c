/*
 * XREFs of HvipApertureVmfuncSwitchEptp @ 0x1C002FC50
 * Callers:
 *     HviFillMemory @ 0x1C00612A8 (HviFillMemory.c)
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
