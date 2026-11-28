/*
 * XREFs of SetCachedSigningLevel @ 0x1800FF590
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetCachedSigningLevel(PHANDLE SourceFiles, ULONG SourceFileCount, ULONG Flags, HANDLE TargetFile)
{
  int v4; // eax

  v4 = NtSetCachedSigningLevel(Flags, 0, SourceFiles, SourceFileCount, TargetFile);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
