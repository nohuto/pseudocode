/*
 * XREFs of USBPORT_RegisterUSB1fdo @ 0x1C003F1D0
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x1C001AB74 (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

PLIST_ENTRY __fastcall USBPORT_RegisterUSB1fdo(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_DWORD *)(v1 + 1328) |= 0x200u;
  return ExInterlockedInsertTailList(&USBPORT_USB1fdoList, (PLIST_ENTRY)(v1 + 5272), &USBPORT_GlobalsSpinLock);
}
