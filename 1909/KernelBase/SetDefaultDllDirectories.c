/*
 * XREFs of SetDefaultDllDirectories @ 0x1800F6640
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetDefaultDllDirectories(DWORD DirectoryFlags)
{
  int v1; // eax

  v1 = LdrSetDefaultDllDirectories(DirectoryFlags);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
