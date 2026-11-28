/*
 * XREFs of PciResizableBarGetInfoPtr @ 0x1C00064E8
 * Callers:
 *     PciBuildRequirementsList @ 0x1C003DAB0 (PciBuildRequirementsList.c)
 *     PciResizableBarInitialize @ 0x1C0055760 (PciResizableBarInitialize.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResizableBarGetInfoPtr(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 136);
  result = 0LL;
  if ( v1 )
    return v1 + 1592;
  v3 = *(_QWORD *)(a1 + 128);
  if ( v3 )
    return v3 + 44;
  return result;
}
