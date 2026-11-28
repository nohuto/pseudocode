/*
 * XREFs of ExpressBridgePowerUp @ 0x1C00185F0
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0014120 (PciBusPowerUpCompletion.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C00064A4 (ExpressRootPortEnableInterrupts.c)
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0018ABC (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001D860 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall ExpressBridgePowerUp(__int64 a1)
{
  unsigned __int16 v2; // cx
  char v4; // [rsp+40h] [rbp+8h] BYREF
  __int16 v5; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)a1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1428,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 28,
      2);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1320,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v5,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
      2u);
    v5 ^= (v5 ^ (32 * *(_WORD *)(a1 + 1424))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)&v5,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
      2);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v4);
    if ( !v4 )
      ExpressRootPortEnableInterrupts(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1320,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
    if ( *(_BYTE *)(a1 + 1352) )
      ExpressDownstreamSwitchPortEnableInterrupts(a1);
  }
  v2 = *(_WORD *)(a1 + 1096);
  if ( v2 )
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1108,
      v2 + 8,
      4);
  return 0LL;
}
