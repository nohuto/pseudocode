/*
 * XREFs of USBPORT_XdpcInitialize @ 0x1C001B920
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C00214F4 (USBPORT_InitStateVars.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C001B518 (USBPORT_Xdpc_InitDpc.c)
 */

void __fastcall USBPORT_XdpcInitialize(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_QWORD *)(v1 + 4384) = v1 + 4376;
  *(_QWORD *)(v1 + 4376) = v1 + 4376;
  USBPORT_Xdpc_InitDpc(
    a1,
    (int **)(v1 + 3456),
    (KDEFERRED_ROUTINE *)USBPORT_Xdpc_Worker_MapDpc,
    (int *)USBPORT_Core_UsbMapDpc_Worker);
  USBPORT_Xdpc_InitDpc(
    a1,
    (int **)(v1 + 2544),
    (KDEFERRED_ROUTINE *)USBPORT_Xdpc_Worker_HcIntDpc,
    (int *)USBPORT_Core_UsbHcIntDpc_Worker);
  USBPORT_Xdpc_InitDpc(
    a1,
    (int **)(v1 + 3000),
    (KDEFERRED_ROUTINE *)USBPORT_Xdpc_Worker_DoneDpc,
    (int *)USBPORT_Core_UsbDoneDpc_Worker);
  USBPORT_Xdpc_InitDpc(
    a1,
    (int **)(v1 + 3912),
    (KDEFERRED_ROUTINE *)USBPORT_Xdpc_Worker_IocDpc,
    (int *)USBPORT_Core_UsbIocDpc_Worker);
}
