/*
 * XREFs of CreatePseudoConsole @ 0x1800FC800
 * Callers:
 *     <none>
 * Callees:
 *     CreatePseudoConsoleAsUser @ 0x1800FC830 (CreatePseudoConsoleAsUser.c)
 */

HRESULT __cdecl CreatePseudoConsole(COORD size, HANDLE hInput, HANDLE hOutput, DWORD dwFlags, HPCON *phPC)
{
  return CreatePseudoConsoleAsUser((HANDLE)0xFFFFFFFFFFFFFFFFLL, dwFlags, phPC);
}
