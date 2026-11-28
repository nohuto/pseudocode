/*
 * XREFs of HvipApertureVmfuncSwitchEptp @ 0x1C002F7E0
 * Callers:
 *     HviFillMemory @ 0x1C0060CE8 (HviFillMemory.c)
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
