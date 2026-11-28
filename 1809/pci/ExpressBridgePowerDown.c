/*
 * XREFs of ExpressBridgePowerDown @ 0x1C00184E4
 * Callers:
 *     PciBusPowerDown @ 0x1C00140B4 (PciBusPowerDown.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0018A78 (ExpressRootPortAckPmeEvent.c)
 */

__int64 __fastcall ExpressBridgePowerDown(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int16 v3; // cx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)a1 == 4 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 1472) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v2 + 56LL),
      *(_DWORD *)(v2 + 8),
      (void *)(a1 + 1428),
      *(unsigned __int8 *)(v2 + 669) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1320),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2u);
    ExpressRootPortAckPmeEvent(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v5,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2u);
    if ( v5 != -1 )
      *(_WORD *)(a1 + 1320) = v5;
  }
  v3 = *(_WORD *)(a1 + 1096);
  if ( v3 )
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1108),
      v3 + 8,
      4u);
  return 0LL;
}
