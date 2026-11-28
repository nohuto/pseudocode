/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C0098D80
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0011C5C (IppHandleAddressLifetimeTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0031F90 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C0098BFC (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x1C00D303C (IppProcessDadCompletion.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C006A91C (TtStartTimerEx.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 704), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
