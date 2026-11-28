/*
 * XREFs of CommandLineToArgvWStub @ 0x18009AF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LPWSTR *__stdcall CommandLineToArgvWStub(LPCWSTR lpCmdLine, int *pNumArgs)
{
  return CommandLineToArgvW(lpCmdLine, pNumArgs);
}
