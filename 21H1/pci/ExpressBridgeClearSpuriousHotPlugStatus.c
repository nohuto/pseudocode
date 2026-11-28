/*
 * XREFs of ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0022260
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C000DBE4 (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0022980 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A970 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C000DCD0 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeClearSpuriousHotPlugStatus(__int64 a1)
{
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v3,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
    2u);
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (unsigned __int8 *)&v3,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
           2u);
}
