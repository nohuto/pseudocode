/*
 * XREFs of RemoveDllDirectory @ 0x1800899A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall RemoveDllDirectory(DLL_DIRECTORY_COOKIE Cookie)
{
  int v1; // eax

  v1 = LdrRemoveDllDirectory(Cookie);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
