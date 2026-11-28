/*
 * XREFs of PciFpgaControlInterface_BusScan @ 0x1C001F230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciFpgaControlInterface_BusScan(__int64 a1)
{
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 280), BusRelations);
}
