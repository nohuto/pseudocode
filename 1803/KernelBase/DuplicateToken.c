/*
 * XREFs of DuplicateToken @ 0x18005D7D0
 * Callers:
 *     <none>
 * Callees:
 *     DuplicateTokenEx @ 0x18005D800 (DuplicateTokenEx.c)
 */

BOOL __stdcall DuplicateToken(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  return DuplicateTokenEx(ExistingTokenHandle, 0xCu, 0LL, ImpersonationLevel, TokenImpersonation, DuplicateTokenHandle);
}
