/*
 * XREFs of USBPORTSVC_Wait @ 0x1C00061A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Wait @ 0x1C001C7F0 (USBPORT_Wait.c)
 */

__int64 __fastcall USBPORTSVC_Wait(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx

  USBPORT_AssertSig(a1 - 7168);
  return USBPORT_Wait(v3, a2);
}
