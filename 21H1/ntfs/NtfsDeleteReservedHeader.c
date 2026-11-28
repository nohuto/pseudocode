/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C0053D94
 * Callers:
 *     NtfsDeleteVcb @ 0x1C0167060 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C0294A44 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0034080 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
