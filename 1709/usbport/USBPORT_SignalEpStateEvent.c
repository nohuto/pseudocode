/*
 * XREFs of USBPORT_SignalEpStateEvent @ 0x1C0026570
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C00081F4 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C001DA68 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_SignalEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v5; // rax

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( a3 == 2 )
  {
    v5 = 104LL;
  }
  else
  {
    if ( a3 != 4 )
      return;
    v5 = 128LL;
  }
  if ( a2 + v5 )
    KeSetEvent((PRKEVENT)(a2 + v5), 0, 0);
}
