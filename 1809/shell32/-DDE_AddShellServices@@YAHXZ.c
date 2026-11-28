/*
 * XREFs of ?DDE_AddShellServices@@YAHXZ @ 0x1800C8878
 * Callers:
 *     ?InitialiseDDE@@YAXXZ @ 0x1800C86B4 (-InitialiseDDE@@YAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 DDE_AddShellServices(void)
{
  return DdeNameService(g_dwDDEInst, g_hszService, 0LL, 1u) && DdeNameService(g_dwDDEInst, g_hszShell, 0LL, 1u);
}
