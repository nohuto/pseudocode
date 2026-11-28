/*
 * XREFs of HvipApertureVmfuncSwitchEptp @ 0x1C002CFB0
 * Callers:
 *     HviFillMemory @ 0x1C005B190 (HviFillMemory.c)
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
