/*
 * XREFs of FlpDereferenceDriver @ 0x1C018CBD4
 * Callers:
 *     Fl68Start @ 0x1C01978F0 (Fl68Start.c)
 *     Fl68Wait @ 0x1C01979F0 (Fl68Wait.c)
 *     Fl48Start @ 0x1C0197A80 (Fl48Start.c)
 *     Fl48Wait @ 0x1C0197B80 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C0197D00 (Fl4tWait.c)
 *     Fl6tStart @ 0x1C0197EC0 (Fl6tStart.c)
 *     Fl6tWait @ 0x1C0198150 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C0198ED0 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C0198F80 (Fl6lWait.c)
 *     FlRdmaStart @ 0x1C0199BB0 (FlRdmaStart.c)
 *     FlRdmaWait @ 0x1C0199DA0 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C0210ECC (FlCleanup.c)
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
