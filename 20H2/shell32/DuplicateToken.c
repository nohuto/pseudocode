/*
 * XREFs of DuplicateToken @ 0x1801142BB
 * Callers:
 *     sub_180560FFC @ 0x180560FFC (sub_180560FFC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DuplicateToken(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  return __imp_DuplicateToken(ExistingTokenHandle, ImpersonationLevel, DuplicateTokenHandle);
}
