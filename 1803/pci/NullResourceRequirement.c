/*
 * XREFs of NullResourceRequirement @ 0x1C0001324
 * Callers:
 *     PciBuildRequirementsList @ 0x1C003DAB0 (PciBuildRequirementsList.c)
 *     PciBridgeFilterRequirementsList @ 0x1C0045E20 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C00461A0 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C0046454 (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciGetInterruptRequirement @ 0x1C0046B90 (PciGetInterruptRequirement.c)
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
