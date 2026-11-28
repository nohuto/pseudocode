/*
 * XREFs of CheckTokenMembership_0 @ 0x18010EDE8
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1805340EC (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
