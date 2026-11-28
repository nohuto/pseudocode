/*
 * XREFs of PciPassIrp @ 0x1C00060CC
 * Callers:
 *     PciBus_QueryInterface @ 0x1C003BC00 (PciBus_QueryInterface.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 *     PciDispatchSystemControl @ 0x1C00479A0 (PciDispatchSystemControl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 224), a2);
}
