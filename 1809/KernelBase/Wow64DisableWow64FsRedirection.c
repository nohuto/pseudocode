/*
 * XREFs of Wow64DisableWow64FsRedirection @ 0x1800801A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall Wow64DisableWow64FsRedirection(PVOID *OldValue)
{
  int v1; // eax

  v1 = RtlWow64EnableFsRedirectionEx((PVOID)1, OldValue);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
