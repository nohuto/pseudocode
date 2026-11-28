/*
 * XREFs of PciResizableBarGetInfoPtr @ 0x1C0005D6C
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0041DF0 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C0042780 (PciPopulateBarRequirements.c)
 *     PciResizableBarInitialize @ 0x1C0060C34 (PciResizableBarInitialize.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResizableBarGetInfoPtr(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 184);
  result = 0LL;
  if ( v1 )
    return v1 + 1616;
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
    return v3 + 44;
  return result;
}
