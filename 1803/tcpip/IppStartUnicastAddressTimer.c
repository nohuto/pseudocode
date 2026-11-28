/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C007D5CC
 * Callers:
 *     IppAddressSetTimeout @ 0x1C000E698 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C007D4A0 (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x1C015BB0C (IppProcessDadCompletion.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C002F908 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 704), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
