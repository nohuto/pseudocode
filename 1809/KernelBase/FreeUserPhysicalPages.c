/*
 * XREFs of FreeUserPhysicalPages @ 0x1800F8C50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
