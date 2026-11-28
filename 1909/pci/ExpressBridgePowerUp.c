/*
 * XREFs of ExpressBridgePowerUp @ 0x1C0018DA0
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0014770 (PciBusPowerUpCompletion.c)
 * Callees:
 *     ExpressRootPortEnableInterrupts @ 0x1C0001C14 (ExpressRootPortEnableInterrupts.c)
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0019280 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001E2E0 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall ExpressBridgePowerUp(__int64 a1)
{
  int v1; // eax
  unsigned __int16 v3; // cx
  char v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_DWORD *)a1;
  v6 = 0;
  if ( v1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1452,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1344,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v6 ^= (v6 ^ (32 * *(_WORD *)(a1 + 1448))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v5);
    if ( !v5 )
      ExpressRootPortEnableInterrupts(a1);
  }
  else if ( v1 == 6 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1344,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2);
    if ( *(_BYTE *)(a1 + 1376) )
      ExpressDownstreamSwitchPortEnableInterrupts(a1);
  }
  v3 = *(_WORD *)(a1 + 1120);
  if ( v3 )
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1132,
      v3 + 8,
      4);
  return 0LL;
}
