/*
 * XREFs of GetCurrentThread @ 0x180083530
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetCurrentThread()
{
  return (HANDLE)-2LL;
}
