/*
 * XREFs of USBPORT_SignalEpStateEvent @ 0x1C0009FD8
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C00072F8 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C000901C (USBPORT_SetEp_REMOVE.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

int __fastcall USBPORT_SignalEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v5; // rax

  LODWORD(v5) = USBPORT_AssertSig(a2);
  if ( a3 == 2 )
  {
    v5 = 104LL;
  }
  else
  {
    if ( a3 != 4 )
      return v5;
    v5 = 128LL;
  }
  if ( a2 + v5 )
    LODWORD(v5) = KeSetEvent((PRKEVENT)(a2 + v5), 0, 0);
  return v5;
}
