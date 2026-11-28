/*
 * XREFs of ?DDE_AddShellServices@@YAHXZ @ 0x1800AB2D8
 * Callers:
 *     ?InitialiseDDE@@YAXXZ @ 0x1800AB114 (-InitialiseDDE@@YAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 DDE_AddShellServices(void)
{
  return DdeNameService(g_dwDDEInst, g_hszService, 0LL, 1u) && DdeNameService(g_dwDDEInst, g_hszShell, 0LL, 1u);
}
