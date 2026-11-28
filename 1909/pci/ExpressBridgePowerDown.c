/*
 * XREFs of ExpressBridgePowerDown @ 0x1C0018C84
 * Callers:
 *     PciBusPowerDown @ 0x1C001470C (PciBusPowerDown.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C001923C (ExpressRootPortAckPmeEvent.c)
 */

__int64 __fastcall ExpressBridgePowerDown(int *a1)
{
  int v1; // eax
  __int64 v3; // rax
  unsigned __int16 v4; // cx
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v6 = 0;
  if ( v1 == 4 )
  {
    v3 = *((_QWORD *)a1 + 1);
    *((_BYTE *)a1 + 1496) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v3 + 104LL),
      *(_DWORD *)(v3 + 8),
      a1 + 363,
      *(unsigned __int8 *)(v3 + 925) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      a1 + 336,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 925LL) + 16,
      2u);
    ExpressRootPortAckPmeEvent(a1);
  }
  else if ( v1 == 6 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      &v6,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 925LL) + 16,
      2u);
    if ( v6 != -1 )
      *((_WORD *)a1 + 672) = v6;
  }
  v4 = *((_WORD *)a1 + 560);
  if ( v4 )
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      a1 + 283,
      v4 + 8,
      4u);
  return 0LL;
}
