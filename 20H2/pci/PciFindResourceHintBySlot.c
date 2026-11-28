/*
 * XREFs of PciFindResourceHintBySlot @ 0x1C004DC50
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C004B7F0 (PciBridgeInterface_Constructor.c)
 *     PciBridgeFixChildrenResourceHintAlignments @ 0x1C004DB84 (PciBridgeFixChildrenResourceHintAlignments.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004DDF8 (PciPreScanAllocateBridgeRaw.c)
 *     PciBridgeSpreadExtraResources @ 0x1C004E874 (PciBridgeSpreadExtraResources.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0055024 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C00659E8 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall PciFindResourceHintBySlot(__int64 a1, int a2)
{
  struct _KEVENT *v4; // rsi
  __int64 *v5; // rax
  __int64 *i; // rdi

  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(a1 + 40);
  KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
  v5 = (__int64 *)(a1 + 16);
  for ( i = *(__int64 **)(a1 + 16); i != v5; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 16) == a2 )
      goto LABEL_6;
  }
  i = 0LL;
LABEL_6:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  return i;
}
