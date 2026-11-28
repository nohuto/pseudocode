/*
 * XREFs of GetConsoleOriginalTitleA @ 0x1800FC170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleOriginalTitleA(LPSTR lpConsoleTitle, DWORD nSize)
{
  char v2; // r9

  v2 = 1;
  return GetConsoleTitleInternal2(lpConsoleTitle, nSize, 0LL, v2);
}
