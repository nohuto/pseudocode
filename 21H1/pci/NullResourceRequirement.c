/*
 * XREFs of NullResourceRequirement @ 0x1C000167C
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0047610 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C0047DC0 (PciPopulateBarRequirements.c)
 *     PciBridgeFilterRequirementsList @ 0x1C0050E20 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C00511D0 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C00514E4 (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciGetInterruptRequirement @ 0x1C0052D9C (PciGetInterruptRequirement.c)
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
