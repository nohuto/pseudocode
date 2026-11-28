/*
 * XREFs of CreatePseudoConsole @ 0x1800F1F20
 * Callers:
 *     <none>
 * Callees:
 *     CreatePseudoConsoleAsUser @ 0x1800F1F50 (CreatePseudoConsoleAsUser.c)
 */

HRESULT __cdecl CreatePseudoConsole(COORD size, HANDLE hInput, HANDLE hOutput, DWORD dwFlags, HPCON *phPC)
{
  return CreatePseudoConsoleAsUser(-1LL, *(unsigned int *)&size, hInput, hOutput, dwFlags, phPC);
}
