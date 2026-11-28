/*
 * XREFs of PciPreScanAddBridgeWindowRequirement @ 0x1C0053B74
 * Callers:
 *     PciPreScanAddBridgeWindowRequirements @ 0x1C0010844 (PciPreScanAddBridgeWindowRequirements.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciPreScanAddBridgeWindowRequirement(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax

  *(_QWORD *)(a2 + 8) += *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a2 + 16) < result )
    *(_QWORD *)(a2 + 16) = result;
  return result;
}
