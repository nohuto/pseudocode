/*
 * XREFs of RemoveDllDirectory @ 0x18008A280
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
