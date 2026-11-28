/*
 * XREFs of FreeUserPhysicalPages @ 0x1801236D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall FreeUserPhysicalPages(HANDLE hProcess, PULONG_PTR NumberOfPages, PULONG_PTR PageArray)
{
  int v3; // eax

  v3 = NtFreeUserPhysicalPages(hProcess, NumberOfPages, PageArray);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
