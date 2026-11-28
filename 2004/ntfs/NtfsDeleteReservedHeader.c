/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C0053634
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01677B8 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C0293A44 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
