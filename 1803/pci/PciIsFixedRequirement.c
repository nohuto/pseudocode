/*
 * XREFs of PciIsFixedRequirement @ 0x1C0009118
 * Callers:
 *     ArbArbiterHandler @ 0x1C0042760 (ArbArbiterHandler.c)
 *     PciBridgeFilterRequirement @ 0x1C00461A0 (PciBridgeFilterRequirement.c)
 *     PciIoArbiter_QueryArbitrate @ 0x1C0046A90 (PciIoArbiter_QueryArbitrate.c)
 *     PciMemoryArbiter_QueryArbitrate @ 0x1C0046B10 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C004EC08 (PciArbitrateRequirementInsideBridgeWindow.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsFixedRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v1; // rcx
  ULONGLONG MaximumAddress; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG MinimumAddress; // [rsp+38h] [rbp+10h] BYREF

  return a1->Type
      && (v1 = RtlIoDecodeMemIoResource(a1, 0LL, &MinimumAddress, &MaximumAddress)) != 0
      && MaximumAddress - MinimumAddress + 1 == v1;
}
