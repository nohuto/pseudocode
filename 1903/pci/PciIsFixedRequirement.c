/*
 * XREFs of PciIsFixedRequirement @ 0x1C000B028
 * Callers:
 *     PciBridgeFilterRequirement @ 0x1C004D4A0 (PciBridgeFilterRequirement.c)
 *     PciIoArbiter_QueryArbitrate @ 0x1C004DEF0 (PciIoArbiter_QueryArbitrate.c)
 *     PciMemoryArbiter_QueryArbitrate @ 0x1C004E2D0 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0055D00 (PciArbitrateRequirementInsideBridgeWindow.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsFixedRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v1; // rax
  bool result; // al
  ULONGLONG MaximumAddress; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG MinimumAddress; // [rsp+38h] [rbp+10h] BYREF

  result = 0;
  if ( a1->Type )
  {
    v1 = RtlIoDecodeMemIoResource(a1, 0LL, &MinimumAddress, &MaximumAddress);
    if ( v1 )
    {
      if ( MaximumAddress - MinimumAddress + 1 == v1 )
        return 1;
    }
  }
  return result;
}
