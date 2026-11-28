/*
 * XREFs of USBPORT_XdpcEnableAll @ 0x1C001B8B0
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001DD38 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_Enable @ 0x1C001B668 (USBPORT_Xdpc_Enable.c)
 */

void __fastcall USBPORT_XdpcEnableAll(__int64 a1)
{
  int *v1; // rbx

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  USBPORT_Xdpc_Enable(a1, v1 + 636);
  USBPORT_Xdpc_Enable(a1, v1 + 750);
  USBPORT_Xdpc_Enable(a1, v1 + 864);
  USBPORT_Xdpc_Enable(a1, v1 + 978);
}
