/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C004B718
 * Callers:
 *     NtfsDeleteVcb @ 0x1C012569C (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C0232BAC (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
