/*
 * XREFs of FlpDereferenceDriver @ 0x1C01AE534
 * Callers:
 *     Fl6tStart @ 0x1C00C9330 (Fl6tStart.c)
 *     Fl68Start @ 0x1C00C96D0 (Fl68Start.c)
 *     Fl48Start @ 0x1C00C9770 (Fl48Start.c)
 *     FlRdmaStart @ 0x1C00C9920 (FlRdmaStart.c)
 *     Fl68Wait @ 0x1C01B5530 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C01B5610 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01B5700 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C01B58E0 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01B6590 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01B65F0 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C01B7050 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C0236E0C (FlCleanup.c)
 * Callees:
 *     <none>
 */

LONG FlpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&FlpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&FlpAllowUnloadEvent, 0, 0);
  return result;
}
