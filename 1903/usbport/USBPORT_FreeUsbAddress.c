/*
 * XREFs of USBPORT_FreeUsbAddress @ 0x1C00066EC
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0005EFC (USBPORT_CloneDevice.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C0006474 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_InitializeDevice @ 0x1C0009478 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003DB28 (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_FreeUsbAddress(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // rbx
  _RTL_BITMAP *v4; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  if ( (unsigned __int16)(a2 - 1) <= 0x7Eu )
  {
    v4 = *(_RTL_BITMAP **)(v2 + 1080);
    if ( v4 )
      RtlClearBit(v4, a2);
  }
}
