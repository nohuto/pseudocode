/*
 * XREFs of sub_1C0005C40 @ 0x1C0005C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 */

__int64 __fastcall sub_1C0005C40(__int64 a1)
{
  __int64 Context; // rbx

  Context = *(_QWORD *)(a1 + 960);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C000C1A0(*(_QWORD *)(Context + 600), 4, 9, 53, (__int64)&unk_1C001E168, *(_QWORD *)Context);
  PoRequestPowerIrp(*(PDEVICE_OBJECT *)Context, 2u, (POWER_STATE)1, sub_1C0005D30, (PVOID)Context, 0LL);
  return 2013LL;
}
