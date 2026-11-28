/*
 * XREFs of ?AbortStartup@@YAHXZ @ 0x180486BCC
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x180054890 (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 AbortStartup(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1806813A8 )
    return 1LL;
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0 )
    v0 = 1;
  dword_1806813A8 = v0;
  return v0;
}
