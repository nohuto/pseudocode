/*
 * XREFs of PciPassIrp @ 0x1C0006820
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C003B1C0 (PciBus_QueryDeviceRelations.c)
 *     PciBus_QueryInterface @ 0x1C00456D0 (PciBus_QueryInterface.c)
 *     PciDispatchSystemControl @ 0x1C004C5D0 (PciDispatchSystemControl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 224), a2);
}
