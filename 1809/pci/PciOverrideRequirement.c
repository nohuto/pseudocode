/*
 * XREFs of PciOverrideRequirement @ 0x1C0042780
 * Callers:
 *     PciBridgeGetDefaultRequirements @ 0x1C0042580 (PciBridgeGetDefaultRequirements.c)
 * Callees:
 *     <none>
 */

void __fastcall PciOverrideRequirement(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax

  if ( !*(_BYTE *)a2 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(a2 + 8) < v2 )
      *(_QWORD *)(a2 + 8) = v2;
    v3 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a2 + 16) < v3 )
      *(_QWORD *)(a2 + 16) = v3;
  }
}
