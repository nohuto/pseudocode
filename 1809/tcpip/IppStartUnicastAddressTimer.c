/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C008BED4
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     IppAddressSetTimeout @ 0x1C008B048 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C00A3A38 (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x1C00E1FE0 (IppProcessDadCompletion.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C006EAB0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 result; // rax

  result = TtStartTimerEx(*(_QWORD *)(a1 + 704), a2 + 112, a3, a4);
  if ( (_DWORD)result )
    return IppTimerUpdateNextExpirationTick(a3, (unsigned int)result);
  return result;
}
