/*
 * XREFs of sub_1C001F430 @ 0x1C001F430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C001F430(__int64 a1)
{
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 280), BusRelations);
}
