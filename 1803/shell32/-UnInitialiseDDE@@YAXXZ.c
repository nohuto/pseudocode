/*
 * XREFs of ?UnInitialiseDDE@@YAXXZ @ 0x180423680
 * Callers:
 *     ?InitialiseDDE@@YAXXZ @ 0x1804231EC (-InitialiseDDE@@YAXXZ.c)
 *     ShellDDEInit @ 0x1804246F0 (ShellDDEInit.c)
 * Callees:
 *     ?DDE_RemoveShellServices@@YAXXZ @ 0x180421888 (-DDE_RemoveShellServices@@YAXXZ.c)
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
  dword_1805FF24C = 0;
}
