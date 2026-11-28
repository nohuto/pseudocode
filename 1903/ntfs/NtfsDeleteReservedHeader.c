/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C004FC78
 * Callers:
 *     NtfsDeleteVcb @ 0x1C014F008 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C0268944 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
