/*
 * XREFs of NullResourceRequirement @ 0x1C0001344
 * Callers:
 *     PciBuildRequirementsList @ 0x1C003F640 (PciBuildRequirementsList.c)
 *     PciGetInterruptRequirement @ 0x1C00419A0 (PciGetInterruptRequirement.c)
 *     PciBridgeFilterRequirementsList @ 0x1C0049680 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C0049A20 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C0049D0C (PciBridgeFilterRequirementsListInterrupts.c)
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
