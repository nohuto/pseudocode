/*
 * XREFs of ?UnInitialiseDDE@@YAXXZ @ 0x180494AC0
 * Callers:
 *     ShellDDEInit @ 0x1800AB100 (ShellDDEInit.c)
 *     ?InitialiseDDE@@YAXXZ @ 0x1800AB114 (-InitialiseDDE@@YAXXZ.c)
 * Callees:
 *     ?DDE_RemoveShellServices@@YAXXZ @ 0x180492B58 (-DDE_RemoveShellServices@@YAXXZ.c)
 */

void UnInitialiseDDE(void)
{
  if ( g_dwDDEInst )
  {
    DDE_RemoveShellServices();
    DdeNameService(g_dwDDEInst, g_hszFolders, 0LL, 2u);
    if ( g_hszTopic )
      DdeFreeStringHandle(g_dwDDEInst, g_hszTopic);
    if ( g_hszService )
      DdeFreeStringHandle(g_dwDDEInst, g_hszService);
    if ( g_hszStar )
      DdeFreeStringHandle(g_dwDDEInst, g_hszStar);
    if ( g_hszShell )
      DdeFreeStringHandle(g_dwDDEInst, g_hszShell);
    if ( g_hszAppProps )
      DdeFreeStringHandle(g_dwDDEInst, g_hszAppProps);
    if ( g_hszFolders )
      DdeFreeStringHandle(g_dwDDEInst, g_hszFolders);
    DdeUninitialize(g_dwDDEInst);
    g_dwDDEInst = 0;
  }
  if ( g_aProgman )
    g_aProgman = GlobalDeleteAtom(g_aProgman);
  dword_18067D590 = 0;
}
