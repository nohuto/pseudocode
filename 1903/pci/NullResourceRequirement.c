/*
 * XREFs of NullResourceRequirement @ 0x1C0001428
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0041E00 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C0042790 (PciPopulateBarRequirements.c)
 *     PciBridgeFilterRequirementsList @ 0x1C004D0D0 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C004D4A0 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C004D790 (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciGetInterruptRequirement @ 0x1C004E570 (PciGetInterruptRequirement.c)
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
