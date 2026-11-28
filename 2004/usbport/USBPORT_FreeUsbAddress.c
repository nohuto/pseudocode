/*
 * XREFs of USBPORT_FreeUsbAddress @ 0x1C0006750
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0005F5C (USBPORT_CloneDevice.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C00064D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_InitializeDevice @ 0x1C000950C (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003CFC8 (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_FreeUsbAddress(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // rbx
  ULONG v3; // edi
  _RTL_BITMAP *v4; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  USBPORT_AssertSig(v2);
  if ( (unsigned __int16)(v3 - 1) <= 0x7Eu )
  {
    v4 = *(_RTL_BITMAP **)(v2 + 1080);
    if ( v4 )
      RtlClearBit(v4, v3);
  }
}
