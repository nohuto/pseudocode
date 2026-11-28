/*
 * XREFs of GetCurrentThread @ 0x180006FB0
 * Callers:
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetCurrentThread()
{
  return (HANDLE)-2LL;
}
