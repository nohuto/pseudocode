/*
 * XREFs of ExpressBridgeStop @ 0x1C005A604
 * Callers:
 *     PciBus_Stop @ 0x1C0058F40 (PciBus_Stop.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C0018420 (ExpressBridgeDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C005F7C8 (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 *     ExpressRootPortDisconnectInterrupt @ 0x1C005F828 (ExpressRootPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1452),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1344),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    ExpressBridgeDisableInterrupts((_DWORD *)a1);
    ExpressRootPortDisconnectInterrupt(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1344),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    if ( *(_BYTE *)(a1 + 1376) )
    {
      ExpressBridgeDisableInterrupts((_DWORD *)a1);
      ExpressDownstreamSwitchPortDisconnectInterrupt(a1);
    }
  }
  return 0LL;
}
