/*
 * XREFs of FlpDereferenceDriver @ 0x1C01AEA74
 * Callers:
 *     Fl6tStart @ 0x1C00C6C80 (Fl6tStart.c)
 *     Fl68Start @ 0x1C00C7020 (Fl68Start.c)
 *     Fl48Start @ 0x1C00C70C0 (Fl48Start.c)
 *     FlRdmaStart @ 0x1C00C7270 (FlRdmaStart.c)
 *     Fl68Wait @ 0x1C01B5A70 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C01B5B50 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01B5C40 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C01B5E20 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01B6AD0 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01B6B30 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C01B7590 (FlRdmaWait.c)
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
