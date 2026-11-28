/*
 * XREFs of DuplicateToken_0 @ 0x180108135
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x18053604C (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DuplicateToken_0(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  return DuplicateToken(ExistingTokenHandle, ImpersonationLevel, DuplicateTokenHandle);
}
