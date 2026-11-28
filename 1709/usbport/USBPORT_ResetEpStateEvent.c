/*
 * XREFs of USBPORT_ResetEpStateEvent @ 0x1C001DCE4
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C00081F4 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C001DA68 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_ResetEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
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
    KeResetEvent((PRKEVENT)(a2 + v5));
}
