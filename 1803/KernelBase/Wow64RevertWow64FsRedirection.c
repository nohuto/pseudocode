/*
 * XREFs of Wow64RevertWow64FsRedirection @ 0x1800E4300
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall Wow64RevertWow64FsRedirection(PVOID OlValue)
{
  int v1; // eax
  PVOID OldFsRedirectionLevel; // [rsp+38h] [rbp+10h] BYREF

  v1 = RtlWow64EnableFsRedirectionEx(OlValue, &OldFsRedirectionLevel);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
