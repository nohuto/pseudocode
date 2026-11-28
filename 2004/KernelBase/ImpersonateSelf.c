/*
 * XREFs of ImpersonateSelf @ 0x180076CE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall ImpersonateSelf(SECURITY_IMPERSONATION_LEVEL ImpersonationLevel)
{
  int v1; // eax

  v1 = RtlImpersonateSelf(ImpersonationLevel);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
