/*
 * XREFs of NullResourceRequirement @ 0x1C0001428
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0041DF0 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C0042780 (PciPopulateBarRequirements.c)
 *     PciBridgeFilterRequirementsList @ 0x1C004D0C0 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C004D490 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C004D780 (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciGetInterruptRequirement @ 0x1C004E560 (PciGetInterruptRequirement.c)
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
