/*
 * XREFs of ?AbortStartup@@YAHXZ @ 0x1804ADB60
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x1800BC30C (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 AbortStartup(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1806DBD28 )
    return 1LL;
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0 )
    v0 = 1;
  dword_1806DBD28 = v0;
  return v0;
}
