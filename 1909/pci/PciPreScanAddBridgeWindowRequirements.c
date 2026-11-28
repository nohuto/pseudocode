/*
 * XREFs of PciPreScanAddBridgeWindowRequirements @ 0x1C00084E8
 * Callers:
 *     PciPreScanUpdateParent @ 0x1C004B548 (PciPreScanUpdateParent.c)
 * Callees:
 *     PciPreScanAddBridgeWindowRequirement @ 0x1C004B618 (PciPreScanAddBridgeWindowRequirement.c)
 */

__int64 __fastcall PciPreScanAddBridgeWindowRequirements(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9

  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(a1 + 104) + 152LL, *(_QWORD *)(a2 + 104) + 152LL, a2, a1);
  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(v3 + 104) + 88LL, *(_QWORD *)(v2 + 104) + 88LL, v2, v3);
  return PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(v5 + 104) + 120LL, *(_QWORD *)(v4 + 104) + 120LL, v4, v5);
}
