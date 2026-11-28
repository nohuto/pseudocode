/*
 * XREFs of USBPORT_XdpcInitialize @ 0x1C001C578
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C0019C4C (USBPORT_InitStateVars.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C001C630 (USBPORT_Xdpc_InitDpc.c)
 */

__int64 __fastcall USBPORT_XdpcInitialize(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_QWORD *)(v1 + 4384) = v1 + 4376;
  *(_QWORD *)(v1 + 4376) = v1 + 4376;
  USBPORT_Xdpc_InitDpc(a1, v1 + 3456, USBPORT_Xdpc_Worker_MapDpc, USBPORT_Core_UsbMapDpc_Worker);
  USBPORT_Xdpc_InitDpc(a1, v1 + 2544, USBPORT_Xdpc_Worker_HcIntDpc, USBPORT_Core_UsbHcIntDpc_Worker);
  USBPORT_Xdpc_InitDpc(a1, v1 + 3000, USBPORT_Xdpc_Worker_DoneDpc, USBPORT_Core_UsbDoneDpc_Worker);
  return USBPORT_Xdpc_InitDpc(a1, v1 + 3912, USBPORT_Xdpc_Worker_IocDpc, USBPORT_Core_UsbIocDpc_Worker);
}
