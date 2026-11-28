/*
 * XREFs of ExpressBridgeStart @ 0x1C004E488
 * Callers:
 *     PciBridgeStart @ 0x1C004E1AC (PciBridgeStart.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A5B0 (PciReadSlotConfig.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C000D7E4 (ExpressRootPortEnableInterrupts.c)
 *     PciWriteSlotConfig @ 0x1C000D8D0 (PciWriteSlotConfig.c)
 *     PciStartHotPlugController @ 0x1C00222A4 (PciStartHotPlugController.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0023BCC (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressRootPortConnectInterrupt @ 0x1C004E5D8 (ExpressRootPortConnectInterrupt.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C0067C44 (ExpressBridgeConnectInterrupt.c)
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
      (unsigned __int8 *)(a1 + 1852),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1704),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v10 ^= (v10 ^ (32 * *(_WORD *)(a1 + 1848))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v7 = ExpressRootPortConnectInterrupt(a1, a2, a3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    ExpressRootPortEnableInterrupts(a1);
    goto LABEL_4;
  }
  if ( v3 == 6 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1704),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    if ( *(_BYTE *)(a1 + 1736)
      || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0) )
    {
      v7 = ExpressBridgeConnectInterrupt(
             a1,
             a2,
             a3,
             (*(unsigned __int16 *)(a1 + 80) >> 9) & 0x1F,
             v9,
             a1 + 1864,
             a1 + 1804);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 1800) = 1;
        ExpressDownstreamSwitchPortEnableInterrupts(a1);
LABEL_4:
        if ( *(_BYTE *)(a1 + 1736) )
          return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 1744));
      }
    }
  }
  return (unsigned int)v7;
}
