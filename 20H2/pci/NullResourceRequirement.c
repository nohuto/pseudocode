/*
 * XREFs of NullResourceRequirement @ 0x1C000167C
 * Callers:
 *     PciBuildRequirementsList @ 0x1C00495F0 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C0049DA0 (PciPopulateBarRequirements.c)
 *     PciBridgeFilterRequirementsList @ 0x1C0052B50 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C0052F00 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C0053214 (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciGetInterruptRequirement @ 0x1C0054B5C (PciGetInterruptRequirement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullResourceRequirement(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  a1[2] = 0;
  return result;
}
