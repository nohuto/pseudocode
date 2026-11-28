/*
 * XREFs of FlpDereferenceDriver @ 0x1C019C5BC
 * Callers:
 *     Fl68Start @ 0x1C01A7250 (Fl68Start.c)
 *     Fl68Wait @ 0x1C01A7360 (Fl68Wait.c)
 *     Fl48Start @ 0x1C01A7400 (Fl48Start.c)
 *     Fl48Wait @ 0x1C01A7510 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01A76C0 (Fl4tWait.c)
 *     Fl6tStart @ 0x1C01A7890 (Fl6tStart.c)
 *     Fl6tWait @ 0x1C01A7B80 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01A8890 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01A8950 (Fl6lWait.c)
 *     FlRdmaStart @ 0x1C01A9850 (FlRdmaStart.c)
 *     FlRdmaWait @ 0x1C01A9A90 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C0232CEC (FlCleanup.c)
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
