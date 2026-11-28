/*
 * XREFs of CheckTokenMembership_0 @ 0x1800E00BC
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1804B8AD8 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
