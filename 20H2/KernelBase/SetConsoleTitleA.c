/*
 * XREFs of SetConsoleTitleA @ 0x18011E910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleTitleA(LPCSTR lpConsoleTitle)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( lpConsoleTitle[v1] );
  return SetConsoleTitleInternal((__int64)lpConsoleTitle, v1, 0);
}
