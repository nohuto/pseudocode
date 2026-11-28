/*
 * XREFs of USBPORT_ResetEpStateEvent @ 0x1C0009D90
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C00074AC (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C0008D38 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

int __fastcall USBPORT_ResetEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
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
    LODWORD(v5) = KeResetEvent((PRKEVENT)(a2 + v5));
  return v5;
}
