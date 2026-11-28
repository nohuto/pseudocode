/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C004F6B8
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01504B8 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C0267944 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
