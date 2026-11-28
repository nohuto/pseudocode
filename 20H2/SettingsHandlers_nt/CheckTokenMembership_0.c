/*
 * XREFs of CheckTokenMembership_0 @ 0x18023D725
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180234B70 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
