/*
 * XREFs of FlpDereferenceDriver @ 0x1C01ABC54
 * Callers:
 *     Fl6tStart @ 0x1C00D59E0 (Fl6tStart.c)
 *     Fl68Start @ 0x1C00D5D70 (Fl68Start.c)
 *     Fl48Start @ 0x1C00D5E10 (Fl48Start.c)
 *     FlRdmaStart @ 0x1C00D5FC0 (FlRdmaStart.c)
 *     Fl68Wait @ 0x1C01B2710 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C01B27F0 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01B28E0 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C01B2AC0 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01B3750 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01B37B0 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C01B41F0 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C0232DB8 (FlCleanup.c)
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
