/*
 * XREFs of sub_1C0019970 @ 0x1C0019970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002A90 @ 0x1C0002A90 (sub_1C0002A90.c)
 *     sub_1C0022B80 @ 0x1C0022B80 (sub_1C0022B80.c)
 */

__int64 __fastcall sub_1C0019970(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 && *(_QWORD *)(v2 + 928) )
    sub_1C0022B80();
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  sub_1C0002A90(a1);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 848));
  return 12LL;
}
