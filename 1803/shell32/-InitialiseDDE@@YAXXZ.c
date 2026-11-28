/*
 * XREFs of ?InitialiseDDE@@YAXXZ @ 0x1804231EC
 * Callers:
 *     ShellDDEInit @ 0x1804246F0 (ShellDDEInit.c)
 * Callees:
 *     ?DDE_AddShellServices@@YAHXZ @ 0x180420F38 (-DDE_AddShellServices@@YAHXZ.c)
 *     ?UnInitialiseDDE@@YAXXZ @ 0x180423680 (-UnInitialiseDDE@@YAXXZ.c)
 */

void InitialiseDDE(void)
{
  HSZ StringHandleW; // rax
  BOOL v1; // eax
  int v2; // ecx

  if ( !dword_1805FF24C )
  {
    g_aProgman = GlobalAddAtomW(L"PROGMAN");
    if ( !DdeInitializeW(&g_dwDDEInst, (PFNCALLBACK)DDECallback, 0x14000u, 0)
      && (g_hszTopic = DdeCreateStringHandleW(g_dwDDEInst, L"Progman", 1200),
          g_hszService = DdeCreateStringHandleW(g_dwDDEInst, L"Progman", 1200),
          g_hszStar = DdeCreateStringHandleW(g_dwDDEInst, L"*", 1200),
          g_hszShell = DdeCreateStringHandleW(g_dwDDEInst, L"Shell", 1200),
          g_hszAppProps = DdeCreateStringHandleW(g_dwDDEInst, L"AppProperties", 1200),
          StringHandleW = DdeCreateStringHandleW(g_dwDDEInst, L"Folders", 1200),
          g_hszFolders = StringHandleW,
          g_hszTopic)
      && g_hszService
      && g_hszStar
      && g_hszShell
      && g_hszAppProps
      && StringHandleW
      && DdeNameService(g_dwDDEInst, StringHandleW, 0LL, 1u) )
    {
      v1 = DDE_AddShellServices();
      v2 = dword_1805FF24C;
      if ( v1 )
        v2 = 1;
      dword_1805FF24C = v2;
    }
    else
    {
      v2 = dword_1805FF24C;
    }
    if ( !v2 )
      UnInitialiseDDE();
  }
}
