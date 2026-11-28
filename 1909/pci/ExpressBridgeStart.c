/*
 * XREFs of ExpressBridgeStart @ 0x1C0038694
 * Callers:
 *     PciBridgeStart @ 0x1C0047260 (PciBridgeStart.c)
 * Callees:
 *     ExpressRootPortEnableInterrupts @ 0x1C0001C14 (ExpressRootPortEnableInterrupts.c)
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     PciStartHotPlugController @ 0x1C001CDC4 (PciStartHotPlugController.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001E2E0 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressRootPortConnectInterrupt @ 0x1C00387E4 (ExpressRootPortConnectInterrupt.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C005F61C (ExpressBridgeConnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStart(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v7; // edi
  int v9; // [rsp+20h] [rbp-38h]
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_DWORD *)a1;
  v10 = 0;
  v7 = 0;
  if ( v3 == 4 )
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
      &v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v10 ^= (v10 ^ (32 * *(_WORD *)(a1 + 1448))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)&v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2);
    v7 = ExpressRootPortConnectInterrupt(a1, a2, a3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    ExpressRootPortEnableInterrupts(a1);
    if ( !*(_BYTE *)(a1 + 1376) )
      return (unsigned int)v7;
    return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 1384));
  }
  if ( v3 == 6 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1344,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2);
    if ( *(_BYTE *)(a1 + 1376) )
    {
      v7 = ExpressBridgeConnectInterrupt(
             a1,
             a2,
             a3,
             (*(unsigned __int16 *)(a1 + 80) >> 9) & 0x1F,
             v9,
             a1 + 1464,
             a1 + 1444);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 1440) = 1;
        ExpressDownstreamSwitchPortEnableInterrupts(a1);
        return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 1384));
      }
    }
  }
  return (unsigned int)v7;
}
