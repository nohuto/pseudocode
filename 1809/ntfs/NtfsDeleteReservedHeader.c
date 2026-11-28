/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C004F714
 * Callers:
 *     NtfsDeleteVcb @ 0x1C013490C (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C025DD54 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
