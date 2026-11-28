/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C0042DC4
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041914 (IppHandleAddressLifetimeTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0057AF0 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C0086478 (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x1C01659B4 (IppProcessDadCompletion.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00303D4 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007DC2C (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 result; // rax

  result = TtStartTimerEx(*(_QWORD *)(a1 + 712), a2 + 112, a3, a4);
  if ( (_DWORD)result )
    return IppTimerUpdateNextExpirationTick(a3, (unsigned int)result);
  return result;
}
