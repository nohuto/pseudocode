/*
 * XREFs of sub_1C000F0E8 @ 0x1C000F0E8
 * Callers:
 *     sub_1C0002DD0 @ 0x1C0002DD0 (sub_1C0002DD0.c)
 *     sub_1C000F0D0 @ 0x1C000F0D0 (sub_1C000F0D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C000F0E8(__int64 a1, char a2)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x80000000uLL);
  if ( a2 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x100000000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 280LL), BusRelations);
}
