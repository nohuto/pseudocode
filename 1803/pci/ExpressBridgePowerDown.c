/*
 * XREFs of ExpressBridgePowerDown @ 0x1C00175CC
 * Callers:
 *     PciBusPowerDown @ 0x1C00138E0 (PciBusPowerDown.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0017A94 (ExpressRootPortAckPmeEvent.c)
 */

__int64 __fastcall ExpressBridgePowerDown(__int64 a1)
{
  __int64 v2; // rax
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)a1 == 4 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 1384) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v2 + 56LL),
      *(_DWORD *)(v2 + 8),
      (void *)(a1 + 1364),
      *(unsigned __int8 *)(v2 + 669) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1264),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2u);
    ExpressRootPortAckPmeEvent(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v4,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2u);
    if ( v4 != -1 )
      *(_WORD *)(a1 + 1264) = v4;
  }
  return 0LL;
}
