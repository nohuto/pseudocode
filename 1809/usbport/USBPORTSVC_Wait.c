/*
 * XREFs of USBPORTSVC_Wait @ 0x1C0007A60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Wait @ 0x1C0008B68 (USBPORT_Wait.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTSVC_Wait(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx

  USBPORT_AssertSig(a1 - 7168);
  return USBPORT_Wait(v3, a2);
}
