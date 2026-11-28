/*
 * XREFs of PciIsUnconfiguredBridge @ 0x1C0008A54
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C00452C0 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadBusNumsRaw @ 0x1C0008AA0 (PciReadBusNumsRaw.c)
 */

char __fastcall PciIsUnconfiguredBridge(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  char v4; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v5[23]; // [rsp+31h] [rbp-17h] BYREF
  char v6; // [rsp+68h] [rbp+20h] BYREF

  PciReadBusNumsRaw(a1, a2, a3, &v6, &v4, v5);
  result = 0;
  if ( !v4 && !v6 && !v5[0] )
    return 1;
  return result;
}
