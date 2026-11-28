/*
 * XREFs of PciPassIrp @ 0x1C000E1D8
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0041760 (PciBus_QueryDeviceRelations.c)
 *     PciBus_QueryInterface @ 0x1C004E6E0 (PciBus_QueryInterface.c)
 *     PciDispatchSystemControl @ 0x1C0055D10 (PciDispatchSystemControl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 272), a2);
}
