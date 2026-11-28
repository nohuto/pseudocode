/*
 * XREFs of InitializeEnclave @ 0x1800FA590
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeEnclave(
        HANDLE hProcess,
        LPVOID lpAddress,
        LPCVOID lpEnclaveInformation,
        DWORD dwInfoLength,
        LPDWORD lpEnclaveError)
{
  int v5; // eax

  v5 = LdrInitializeEnclave(hProcess, lpAddress, (PVOID)lpEnclaveInformation, dwInfoLength, lpEnclaveError);
  if ( v5 >= 0 )
    return 1;
  BaseSetLastNTError(v5);
  return 0;
}
