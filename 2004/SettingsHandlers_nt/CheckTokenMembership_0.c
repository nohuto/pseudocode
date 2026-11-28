/*
 * XREFs of CheckTokenMembership_0 @ 0x18023B005
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180232450 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
