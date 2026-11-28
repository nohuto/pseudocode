/*
 * XREFs of DisableThreadLibraryCalls @ 0x1800767A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall DisableThreadLibraryCalls(HMODULE hLibModule)
{
  BOOL v1; // ebx
  int v2; // eax

  v1 = 1;
  v2 = LdrDisableThreadCalloutsForDll(hLibModule);
  if ( v2 < 0 )
  {
    BaseSetLastNTError(v2);
    return 0;
  }
  return v1;
}
