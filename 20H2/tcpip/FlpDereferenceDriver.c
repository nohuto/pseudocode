/*
 * XREFs of FlpDereferenceDriver @ 0x1C019D3AC
 * Callers:
 *     Fl68Start @ 0x1C01A8040 (Fl68Start.c)
 *     Fl68Wait @ 0x1C01A8150 (Fl68Wait.c)
 *     Fl48Start @ 0x1C01A81F0 (Fl48Start.c)
 *     Fl48Wait @ 0x1C01A8300 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01A84B0 (Fl4tWait.c)
 *     Fl6tStart @ 0x1C01A8680 (Fl6tStart.c)
 *     Fl6tWait @ 0x1C01A8970 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01A9680 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01A9740 (Fl6lWait.c)
 *     FlRdmaStart @ 0x1C01AA640 (FlRdmaStart.c)
 *     FlRdmaWait @ 0x1C01AA880 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C0234D1C (FlCleanup.c)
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
