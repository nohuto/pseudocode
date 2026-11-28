/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C00537C4
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01637D0 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C0294A44 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
